#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEKKNEJIMLC;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDAOGKIPDIB_BGPJEGLFLBO_OFFSET UNITYSDK_OFFSET(0x14821BC0)
#define IDAOGKIPDIB_GGNFMACADGH_OFFSET UNITYSDK_OFFSET(0x14821640)
#define IDAOGKIPDIB__CTOR_OFFSET UNITYSDK_OFFSET(0x148215E0)

inline static constexpr unsigned int IDAOGKIPDIB_TypeDefinitionIndex = 50512;

class IDAOGKIPDIB : public ::System::Object
{
public:
	::IEKKNEJIMLC* PFPOBKPHGFH; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* BHGFCAMABPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDAOGKIPDIB__CTOR_OFFSET))(this);
	}

	static ::IDAOGKIPDIB* GGNFMACADGH(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* JFBBHCNMCHB, ::System::Int32 EEMBAFEEKEM)
	{
		return ((::IDAOGKIPDIB*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + IDAOGKIPDIB_GGNFMACADGH_OFFSET))(JFBBHCNMCHB, EEMBAFEEKEM);
	}

	static ::IDAOGKIPDIB* BGPJEGLFLBO(::IEKKNEJIMLC* PHHDCIKMJBO, ::System::Int32 EEMBAFEEKEM)
	{
		return ((::IDAOGKIPDIB*(*)(::IEKKNEJIMLC*, ::System::Int32))((::PBYTE)hIl2Cpp + IDAOGKIPDIB_BGPJEGLFLBO_OFFSET))(PHHDCIKMJBO, EEMBAFEEKEM);
	}
};
