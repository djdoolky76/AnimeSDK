#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class HitEffectMapItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D16FB80)
#define MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D16FB90)
#define MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO_WRITE_OFFSET UNITYSDK_OFFSET(0x1D16FEA0)
#define MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D170070)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HitEffectMapItem_GMFEMLCHLDO_TypeDefinitionIndex = 60818;

	class HitEffectMapItem_GMFEMLCHLDO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::HitEffectMapItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::HitEffectMapItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::HitEffectMapItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HitEffectMapItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITEFFECTMAPITEM_GMFEMLCHLDO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
