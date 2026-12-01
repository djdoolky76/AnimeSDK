#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/AssetPath.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_INDEXASSETREF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x176116D0)
#define MOLEMOLE_CONFIG_INDEXASSETREF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x176113B0)
#define MOLEMOLE_CONFIG_INDEXASSETREF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17611350)
#define MOLEMOLE_CONFIG_INDEXASSETREF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17610FB0)
#define MOLEMOLE_CONFIG_INDEXASSETREF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17611030)
#define MOLEMOLE_CONFIG_INDEXASSETREF_IHMKMLGFOAM_1_OFFSET UNITYSDK_OFFSET(0x175E25C0)
#define MOLEMOLE_CONFIG_INDEXASSETREF_IHMKMLGFOAM_OFFSET UNITYSDK_OFFSET(0x17611620)
#define MOLEMOLE_CONFIG_INDEXASSETREF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17610C70)
#define MOLEMOLE_CONFIG_INDEXASSETREF__CTOR_OFFSET UNITYSDK_OFFSET(0x17611610)

namespace MoleMole::Config
{
	inline static constexpr unsigned int IndexAssetRef_TypeDefinitionIndex = 57334;

	class IndexAssetRef : public ::System::Object
	{
	public:
		::System::Int32 bundle; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 pathHash; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_TOSTRING_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::Foundation::AssetPath IHMKMLGFOAM(::Il2CppArray<::System::String*>*& GPKCPBPILGA)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::Il2CppArray<::System::String*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_IHMKMLGFOAM_OFFSET))(this, GPKCPBPILGA);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::Foundation::AssetPath IHMKMLGFOAM_1()
		{
			return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_IHMKMLGFOAM_1_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXASSETREF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
