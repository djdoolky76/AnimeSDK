#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBEALLHJMGF.h"
#include "unitysdk/Foundation/ReadOnlyNameValueArray_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/TransformSceneHandle.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/NameValueArray_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeMemoryRefEnumerator_1.h"
#include "unitysdk/MLNMJOGIGBM.h"

#define JNAHFINHFNB_AJLKKIDMGEP_OFFSET UNITYSDK_OFFSET(0x788EC0)
#define JNAHFINHFNB_JBPCMKJBNOG_OFFSET UNITYSDK_OFFSET(0x390AC0)
#define JNAHFINHFNB_JCJBGDNNCFG_OFFSET UNITYSDK_OFFSET(0x7875D0)
#define JNAHFINHFNB_KIBADCJBAAE_OFFSET UNITYSDK_OFFSET(0x88F180)
#define JNAHFINHFNB_OGFMGJGMOLL_OFFSET UNITYSDK_OFFSET(0x88F400)
#define JNAHFINHFNB_PLKGIIHKHCC_1_OFFSET UNITYSDK_OFFSET(0x786E70)
#define JNAHFINHFNB_PLKGIIHKHCC_OFFSET UNITYSDK_OFFSET(0x88F1A0)
#define JNAHFINHFNB_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x5B87E0)
#define JNAHFINHFNB_PPKGAOKHKNB_1_OFFSET UNITYSDK_OFFSET(0x88F2D0)
#define JNAHFINHFNB_PPKGAOKHKNB_OFFSET UNITYSDK_OFFSET(0x786D10)
#define JNAHFINHFNB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C92C2F0)
#define JNAHFINHFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x88F0D0)

inline static constexpr unsigned int JNAHFINHFNB_TypeDefinitionIndex = 47220;

struct alignas(8) JNAHFINHFNB
{
	static ::JNAHFINHFNB* StaticGet_OHKEJAAEFID()
	{
		return (::JNAHFINHFNB*)Il2CppClass::FromTypeDefinitionIndex(JNAHFINHFNB_TypeDefinitionIndex)->GetStaticField(0x139A0);
	}
	static ::BBEALLHJMGF* StaticGet_KDAECFBAGPE()
	{
		return (::BBEALLHJMGF*)Il2CppClass::FromTypeDefinitionIndex(JNAHFINHFNB_TypeDefinitionIndex)->GetStaticField(0x139D0);
	}
	::Foundation::ReadOnlyNameValueArray_1<::BBEALLHJMGF> FGIBJFEBKCL; // 0x10
	::System::Byte _padding0[0x18];
	::System::Int32 NPMNPHGCBON; // 0x30
	::UnityEngine::Animations::TransformSceneHandle DNAEHIKHNDN; // 0x34

	::System::Void _ctor(::Foundation::NameValueArray_1<::BBEALLHJMGF> DLHGLHNOCPD, ::System::Int32 GOJBEEMPMPM, ::UnityEngine::Animations::TransformSceneHandle CENCPIJHPGK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NameValueArray_1<::BBEALLHJMGF>, ::System::Int32, ::UnityEngine::Animations::TransformSceneHandle))((::PBYTE)hIl2Cpp + JNAHFINHFNB__CTOR_OFFSET))(this, DLHGLHNOCPD, GOJBEEMPMPM, CENCPIJHPGK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNAHFINHFNB__CCTOR_OFFSET))();
	}

	::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF> JBPCMKJBNOG()
	{
		return ((::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF>(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAHFINHFNB_JBPCMKJBNOG_OFFSET))(this);
	}

	::BBEALLHJMGF& PPKGAOKHKNB(::MLNMJOGIGBM EABDELJJBMK)
	{
		return ((::BBEALLHJMGF&(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + JNAHFINHFNB_PPKGAOKHKNB_OFFSET))(this, EABDELJJBMK);
	}

	::System::Int32 KIBADCJBAAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAHFINHFNB_KIBADCJBAAE_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAHFINHFNB_PPFGMLPJOJM_OFFSET))(this);
	}

	::MLNMJOGIGBM PLKGIIHKHCC(::Foundation::Unreal::FName FMGNPHKMFNL)
	{
		return ((::MLNMJOGIGBM(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + JNAHFINHFNB_PLKGIIHKHCC_OFFSET))(this, FMGNPHKMFNL);
	}

	::MLNMJOGIGBM PLKGIIHKHCC_1(::MLNMJOGIGBM EABDELJJBMK)
	{
		return ((::MLNMJOGIGBM(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + JNAHFINHFNB_PLKGIIHKHCC_1_OFFSET))(this, EABDELJJBMK);
	}

	::BBEALLHJMGF& PPKGAOKHKNB_1(::Foundation::Unreal::FName FMGNPHKMFNL)
	{
		return ((::BBEALLHJMGF&(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + JNAHFINHFNB_PPKGAOKHKNB_1_OFFSET))(this, FMGNPHKMFNL);
	}

	::System::Int32 JCJBGDNNCFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAHFINHFNB_JCJBGDNNCFG_OFFSET))(this);
	}

	::UnityEngine::Animations::TransformSceneHandle AJLKKIDMGEP()
	{
		return ((::UnityEngine::Animations::TransformSceneHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAHFINHFNB_AJLKKIDMGEP_OFFSET))(this);
	}

	::MLNMJOGIGBM OGFMGJGMOLL(::Foundation::Unreal::FName FMGNPHKMFNL)
	{
		return ((::MLNMJOGIGBM(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + JNAHFINHFNB_OGFMGJGMOLL_OFFSET))(this, FMGNPHKMFNL);
	}
};
