#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMIJEGNGJLI_PPJDKOCGIBK.h"
#include "unitysdk/System/Object.h"

class MJJBOGDNLGL;
class PMIJEGNGJLI;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_LOOLEBAAELA_GEAMAJAHGPF_OFFSET UNITYSDK_OFFSET(0x1550BFB0)
#define DKELAAFJIGL_LOOLEBAAELA_HIIEEBJCNMN_OFFSET UNITYSDK_OFFSET(0x1550C020)
#define DKELAAFJIGL_LOOLEBAAELA__CTOR_OFFSET UNITYSDK_OFFSET(0x1550BFA0)

inline static constexpr unsigned int DKELAAFJIGL_LOOLEBAAELA_TypeDefinitionIndex = 67295;

class DKELAAFJIGL_LOOLEBAAELA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::PMIJEGNGJLI* EDFDMAAPJOL; // 0x18
	::System::Int32 JPDJDMDLIGI; // 0x20
	::PMIJEGNGJLI_PPJDKOCGIBK CBPINGCBIPC; // 0x24
	::System::Int32 KIIBMJHNODP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_LOOLEBAAELA__CTOR_OFFSET))(this);
	}

	::System::Void GEAMAJAHGPF(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_LOOLEBAAELA_GEAMAJAHGPF_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HIIEEBJCNMN(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_LOOLEBAAELA_HIIEEBJCNMN_OFFSET))(this, KGJJFADDCOI);
	}
};
