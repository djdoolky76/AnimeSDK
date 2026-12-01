#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EDBNNNHFECA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154B73C0)
#define EDBNNNHFECA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154B7B90)
#define EDBNNNHFECA_EJHKPOPFDGN_OFFSET UNITYSDK_OFFSET(0x154B76E0)
#define EDBNNNHFECA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154B7570)
#define EDBNNNHFECA__CTOR_OFFSET UNITYSDK_OFFSET(0x154B7A50)

inline static constexpr unsigned int EDBNNNHFECA_TypeDefinitionIndex = 87853;

class EDBNNNHFECA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* KCFPKMIGIOE; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBNNNHFECA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBNNNHFECA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDBNNNHFECA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void EJHKPOPFDGN(::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE, ::System::String* LAADEAKHCCM)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*))((::PBYTE)hIl2Cpp + EDBNNNHFECA_EJHKPOPFDGN_OFFSET))(GFGBNGECLLE, LAADEAKHCCM);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBNNNHFECA_BNAEBGCGAEL_OFFSET))(this);
	}
};
