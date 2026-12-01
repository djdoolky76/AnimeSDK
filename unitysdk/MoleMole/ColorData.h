#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole { class RoleTweakColorData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_COLORDATA_GET_TWEAKCOLOR0_OFFSET UNITYSDK_OFFSET(0x175C9540)
#define MOLEMOLE_COLORDATA_GET_TWEAKCOLOR1_OFFSET UNITYSDK_OFFSET(0x175C9630)
#define MOLEMOLE_COLORDATA_GET_TWEAKCOLOR2_OFFSET UNITYSDK_OFFSET(0x175C96B0)
#define MOLEMOLE_COLORDATA_ISMATCH_OFFSET UNITYSDK_OFFSET(0x175C9780)
#define MOLEMOLE_COLORDATA_NFOPMADLHLG_OFFSET UNITYSDK_OFFSET(0x175C99F0)
#define MOLEMOLE_COLORDATA_PNCNGMFKGLA_1_OFFSET UNITYSDK_OFFSET(0x175C97D0)
#define MOLEMOLE_COLORDATA_PNCNGMFKGLA_OFFSET UNITYSDK_OFFSET(0x175C95B0)
#define MOLEMOLE_COLORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x175C9730)

namespace MoleMole
{
	inline static constexpr unsigned int ColorData_TypeDefinitionIndex = 83859;

	class ColorData : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RoleTweakColorData*>** StaticGet_tweakColorConfigs()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RoleTweakColorData*>**)Il2CppClass::FromTypeDefinitionIndex(ColorData_TypeDefinitionIndex)->GetStaticField(0x44710);
		}
		::System::Int32 avatarId; // 0x10
		::UnityEngine::Color unlockColor; // 0x14
		::System::Byte _padding0[0x4];
		::System::String* bgPath; // 0x28
		::UnityEngine::Color coreLevelColor; // 0x30
		::UnityEngine::Color coreBgColor; // 0x40
		::System::String* tweakColorKey; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color get_TweakColor0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_GET_TWEAKCOLOR0_OFFSET))(this);
		}

		::UnityEngine::Color get_TweakColor1()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_GET_TWEAKCOLOR1_OFFSET))(this);
		}

		::UnityEngine::Color get_TweakColor2()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_GET_TWEAKCOLOR2_OFFSET))(this);
		}

		::System::Boolean IsMatch(::System::String* GEHLGMNBNFI)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_ISMATCH_OFFSET))(this, GEHLGMNBNFI);
		}

		::UnityEngine::Color PNCNGMFKGLA(::System::Int32 IGDADEKCFMG)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_PNCNGMFKGLA_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* NFOPMADLHLG()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_NFOPMADLHLG_OFFSET))(this);
		}

		::System::Boolean PNCNGMFKGLA_1(::System::Int32 IGDADEKCFMG, ::UnityEngine::Color& FMPOIEBNLFK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORDATA_PNCNGMFKGLA_1_OFFSET))(this, IGDADEKCFMG, FMPOIEBNLFK);
		}
	};
}
