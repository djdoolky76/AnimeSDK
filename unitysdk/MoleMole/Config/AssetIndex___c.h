#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class IndexAssetRef; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define MOLEMOLE_CONFIG_ASSETINDEX___C_NOGJLCLADFE_OFFSET UNITYSDK_OFFSET(0x1D4CCD00)
#define MOLEMOLE_CONFIG_ASSETINDEX___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D4CCCB0)
#define MOLEMOLE_CONFIG_ASSETINDEX___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4CCCF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AssetIndex___c_TypeDefinitionIndex = 71042;

	class AssetIndex___c : public ::System::Object
	{
	public:
		static ::System::Converter_2<::MoleMole::Config::IndexAssetRef*, ::System::String*>** StaticGet___9__2_0()
		{
			return (::System::Converter_2<::MoleMole::Config::IndexAssetRef*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AssetIndex___c_TypeDefinitionIndex)->GetStaticField(0x44750);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AssetIndex___c_TypeDefinitionIndex)->GetStaticField(0x44758);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEX___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEX___C__CTOR_OFFSET))(this);
		}

		::System::String* NOGJLCLADFE(::MoleMole::Config::IndexAssetRef* DNDEDPBHDOD)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::Config::IndexAssetRef*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEX___C_NOGJLCLADFE_OFFSET))(this, DNDEDPBHDOD);
		}
	};
}
