#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class LKEAENMAAPN;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_ADGJPALMJMK_OFFSET UNITYSDK_OFFSET(0x14EF5C70)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_CHKLNIEDHHP_OFFSET UNITYSDK_OFFSET(0x14EF5300)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_EPLNLJEILPO_OFFSET UNITYSDK_OFFSET(0x14EF60A0)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_GOPCELFBJLH_OFFSET UNITYSDK_OFFSET(0x14EF5320)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_IJPFEMHCBPF_OFFSET UNITYSDK_OFFSET(0x14EF5870)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_JDPOBKBIDAO_OFFSET UNITYSDK_OFFSET(0x14EF5940)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_KLPOHELAAME_OFFSET UNITYSDK_OFFSET(0x14EF5310)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_OKABHLCPOLJ_OFFSET UNITYSDK_OFFSET(0x14EF57F0)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_PPOGDPGGMFM_OFFSET UNITYSDK_OFFSET(0x14EF5BE0)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x14EF5150)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF5260)

namespace MoleMole
{
	inline static constexpr unsigned int GroupChallengeConfigManager_TypeDefinitionIndex = 67820;

	class GroupChallengeConfigManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>** StaticGet_ODEPILLHHNM()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>**)Il2CppClass::FromTypeDefinitionIndex(GroupChallengeConfigManager_TypeDefinitionIndex)->GetStaticField(0x4E110);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_RESET_OFFSET))();
		}

		static ::System::Boolean CHKLNIEDHHP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_CHKLNIEDHHP_OFFSET))();
		}

		static ::System::String* KLPOHELAAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_KLPOHELAAME_OFFSET))();
		}

		static ::System::Boolean GOPCELFBJLH(::Foundation::AssetPath PNMFOKAHPHG, ::Foundation::AssetRequestHandle& BKEJKCDFKHE)
		{
			return ((::System::Boolean(*)(::Foundation::AssetPath, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_GOPCELFBJLH_OFFSET))(PNMFOKAHPHG, BKEJKCDFKHE);
		}

		static ::Il2CppArray<::Foundation::AssetPath>* OKABHLCPOLJ()
		{
			return ((::Il2CppArray<::Foundation::AssetPath>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_OKABHLCPOLJ_OFFSET))();
		}

		static ::LKEAENMAAPN* JDPOBKBIDAO(::System::Int32 IAMKHIDIDOB)
		{
			return ((::LKEAENMAAPN*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_JDPOBKBIDAO_OFFSET))(IAMKHIDIDOB);
		}

		static ::System::Collections::IEnumerator* PPOGDPGGMFM(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Single, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_PPOGDPGGMFM_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM);
		}

		static ::Il2CppArray<::Foundation::AssetPath>* IJPFEMHCBPF()
		{
			return ((::Il2CppArray<::Foundation::AssetPath>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_IJPFEMHCBPF_OFFSET))();
		}

		static ::System::Void ADGJPALMJMK()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_ADGJPALMJMK_OFFSET))();
		}

		static ::System::Boolean EPLNLJEILPO(::System::Int32 IAMKHIDIDOB, ::LKEAENMAAPN*& HBJOMBHDEDL)
		{
			return ((::System::Boolean(*)(::System::Int32, ::LKEAENMAAPN*&))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_EPLNLJEILPO_OFFSET))(IAMKHIDIDOB, HBJOMBHDEDL);
		}
	};
}
