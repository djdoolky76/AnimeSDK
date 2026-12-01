#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class AnimationCurveLibrary; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }

#define BDBNINLLGED_ANLBMCGJLLA_OFFSET UNITYSDK_OFFSET(0x137381D0)
#define BDBNINLLGED_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x13737B20)
#define BDBNINLLGED_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x13737C80)
#define BDBNINLLGED_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x13737F40)
#define BDBNINLLGED_DHCIDPHKDIL_OFFSET UNITYSDK_OFFSET(0x13737FB0)
#define BDBNINLLGED_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13737DA0)
#define BDBNINLLGED_OFJGKODNOOK_OFFSET UNITYSDK_OFFSET(0x13737E70)
#define BDBNINLLGED_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13737A80)
#define BDBNINLLGED__CCTOR_OFFSET UNITYSDK_OFFSET(0x13737D70)
#define BDBNINLLGED__CTOR_OFFSET UNITYSDK_OFFSET(0x13737A40)

inline static constexpr unsigned int BDBNINLLGED_TypeDefinitionIndex = 91106;

class BDBNINLLGED
{
public:
	static ::UnityEngine::AnimationCurve** StaticGet_CFHILCHLJEG()
	{
		return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(BDBNINLLGED_TypeDefinitionIndex)->GetStaticField(0x48140);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNINLLGED__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDBNINLLGED__CCTOR_OFFSET))();
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BDBNINLLGED_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNINLLGED_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + BDBNINLLGED_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BDBNINLLGED_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::AnimationCurve* OFJGKODNOOK(::System::String* OKPINPMLBMG)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BDBNINLLGED_OFJGKODNOOK_OFFSET))(this, OKPINPMLBMG);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::AnimationCurveLibrary* GLHFDAPMAKC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::AnimationCurveLibrary*))((::PBYTE)hIl2Cpp + BDBNINLLGED_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, GLHFDAPMAKC);
	}

	::System::Void DHCIDPHKDIL(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* IFOMNHMMOMI, ::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + BDBNINLLGED_DHCIDPHKDIL_OFFSET))(this, IFOMNHMMOMI, PNMFOKAHPHG);
	}

	::System::Void ANLBMCGJLLA(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* IFOMNHMMOMI, ::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + BDBNINLLGED_ANLBMCGJLLA_OFFSET))(this, IFOMNHMMOMI, PNMFOKAHPHG);
	}
};
