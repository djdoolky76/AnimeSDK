#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define HKNHAPOEAOF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18C20A40)
#define HKNHAPOEAOF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18C21A90)
#define HKNHAPOEAOF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x18C20D20)
#define HKNHAPOEAOF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18C20CB0)
#define HKNHAPOEAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C218B0)

inline static constexpr unsigned int HKNHAPOEAOF_TypeDefinitionIndex = 43428;

class HKNHAPOEAOF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* CKNHPAACFHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30
	::PALBHFKANAL_1<::System::String*>* IMJGOGOLIIM; // 0x38
	::PALBHFKANAL_1<::System::String*>* HPOGBHEKMEI; // 0x40
	::PALBHFKANAL_1<::System::Int32>* OLLJHPFLMJL; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EMBFBAEFPMG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNHAPOEAOF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNHAPOEAOF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKNHAPOEAOF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKNHAPOEAOF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNHAPOEAOF_BNAEBGCGAEL_OFFSET))(this);
	}
};
