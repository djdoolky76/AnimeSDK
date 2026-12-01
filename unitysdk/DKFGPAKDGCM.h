#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOAGINBAIAO;
namespace System { class EventArgs; }
namespace System { template <typename T> class WeakReference_1; }

#define DKFGPAKDGCM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12EE9730)
#define DKFGPAKDGCM_KNBFMCAGMBP_OFFSET UNITYSDK_OFFSET(0x12EE9B90)
#define DKFGPAKDGCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EE9690)

inline static constexpr unsigned int DKFGPAKDGCM_TypeDefinitionIndex = 66831;

class DKFGPAKDGCM : public ::System::Object
{
public:
	static ::System::WeakReference_1<::MOAGINBAIAO*>** StaticGet_FEBPGGHLNLK()
	{
		return (::System::WeakReference_1<::MOAGINBAIAO*>**)Il2CppClass::FromTypeDefinitionIndex(DKFGPAKDGCM_TypeDefinitionIndex)->GetStaticField(0x437D0);
	}
	static ::System::Boolean* StaticGet_INNCJFMGAIE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DKFGPAKDGCM_TypeDefinitionIndex)->GetStaticField(0x10500);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKFGPAKDGCM__CCTOR_OFFSET))();
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKFGPAKDGCM_KBMCCJFGBFI_OFFSET))();
	}

	static ::System::Void KNBFMCAGMBP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + DKFGPAKDGCM_KNBFMCAGMBP_OFFSET))(JKPKOLGAMFD);
	}
};
