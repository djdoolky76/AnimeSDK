#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class ChunkIndex; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x175E6140)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x175E5A60)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x175E5A00)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_FROMFLX_OFFSET UNITYSDK_OFFSET(0x175E5740)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x175E5C40)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x175E57C0)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_KNEHLHDHCDL_OFFSET UNITYSDK_OFFSET(0x175E6180)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x175E55F0)
#define MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x175E5C30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ChunkIndexContainer_TypeDefinitionIndex = 68410;

	class ChunkIndexContainer : public ::System::Object
	{
	public:
		::MoleMole::Config::ChunkIndex* chunkIndex; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_TOSTRING_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ChunkIndexContainer* GCIKCBLGANE(::System::String* EILEAKJCHOA)
		{
			return ((::MoleMole::Config::ChunkIndexContainer*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_GCIKCBLGANE_OFFSET))(EILEAKJCHOA);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::System::String* KNEHLHDHCDL(::Foundation::ResourceFileType HKNNGGFDEEE)
		{
			return ((::System::String*(*)(::Foundation::ResourceFileType))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_KNEHLHDHCDL_OFFSET))(HKNNGGFDEEE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHUNKINDEXCONTAINER_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
