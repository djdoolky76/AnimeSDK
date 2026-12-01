#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKPFIINGMAP.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/LLFKCJHMOIP.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PBAMKNNENNJ_BJJLJIPNDKM_OFFSET UNITYSDK_OFFSET(0x1BB9DB50)
#define PBAMKNNENNJ_FEJONCOLMGM_OFFSET UNITYSDK_OFFSET(0x1BB9DD80)
#define PBAMKNNENNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB9DAD0)

inline static constexpr unsigned int PBAMKNNENNJ_TypeDefinitionIndex = 11942;

class PBAMKNNENNJ : public ::PKPFIINGMAP
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* OKDKJJLFPDM; // 0x40

	::System::Void _ctor(::LLFKCJHMOIP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LLFKCJHMOIP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBAMKNNENNJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void BJJLJIPNDKM(::System::String* DCIPOIEJBBJ, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* PNCHNDJNLHE)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*))((::PBYTE)hIl2Cpp + PBAMKNNENNJ_BJJLJIPNDKM_OFFSET))(DCIPOIEJBBJ, PNCHNDJNLHE);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* FEJONCOLMGM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAMKNNENNJ_FEJONCOLMGM_OFFSET))(this);
	}
};
