#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OOPLMBIIIDE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D57950)
#define OOPLMBIIIDE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D582F0)
#define OOPLMBIIIDE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14D57CA0)
#define OOPLMBIIIDE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D57C10)
#define OOPLMBIIIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D58120)

inline static constexpr unsigned int OOPLMBIIIDE_TypeDefinitionIndex = 62981;

class OOPLMBIIIDE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x38
	::AHNJBNDLOOC* MGAOPIADIBI; // 0x40
	::PALBHFKANAL_1<::System::Int32>* OKFLFKPBOAO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPLMBIIIDE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPLMBIIIDE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OOPLMBIIIDE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OOPLMBIIIDE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPLMBIIIDE_BNAEBGCGAEL_OFFSET))(this);
	}
};
