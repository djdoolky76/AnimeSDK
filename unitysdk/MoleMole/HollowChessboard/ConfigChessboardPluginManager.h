#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class KPEJGDLFFGH;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_ACBINBCJBEC_OFFSET UNITYSDK_OFFSET(0x13192380)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_AEDOGOEKMJI_OFFSET UNITYSDK_OFFSET(0x13192CB0)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_BJPDEHNLALN_OFFSET UNITYSDK_OFFSET(0x13192F60)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13192A80)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_HPFMGJDMNAG_OFFSET UNITYSDK_OFFSET(0x13192490)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_NELBOMJBPOL_OFFSET UNITYSDK_OFFSET(0x13191FF0)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13192970)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x13191E40)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13191F50)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ConfigChessboardPluginManager_TypeDefinitionIndex = 45517;

	class ConfigChessboardPluginManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>** StaticGet_EIBIEPCCBJC()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigChessboardPluginManager_TypeDefinitionIndex)->GetStaticField(0x4BA70);
		}
		// static const ::System::String* LDJIOJOOMBD; // 0x0
		// static const ::System::String* AMNIGMHKKJO; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_RESET_OFFSET))();
		}

		static ::System::Void NELBOMJBPOL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_NELBOMJBPOL_OFFSET))();
		}

		static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
		{
			return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
		}

		static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
		}

		static ::KPEJGDLFFGH* AEDOGOEKMJI(::System::String* GKPPEDCFLFA)
		{
			return ((::KPEJGDLFFGH*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_AEDOGOEKMJI_OFFSET))(GKPPEDCFLFA);
		}

		static ::Il2CppArray<::Foundation::AssetPath>* ACBINBCJBEC()
		{
			return ((::Il2CppArray<::Foundation::AssetPath>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_ACBINBCJBEC_OFFSET))();
		}

		static ::System::Boolean HPFMGJDMNAG(::Foundation::AssetPath JCDFCBKNAPG, ::Foundation::AssetRequestHandle& BKEJKCDFKHE)
		{
			return ((::System::Boolean(*)(::Foundation::AssetPath, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_HPFMGJDMNAG_OFFSET))(JCDFCBKNAPG, BKEJKCDFKHE);
		}

		static ::System::Collections::IEnumerator* BJPDEHNLALN(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Single, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_BJPDEHNLALN_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM);
		}
	};
}
