#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoEffectPluginDestroy; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CEE000)
#define MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CEE010)
#define MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP_WRITE_OFFSET UNITYSDK_OFFSET(0x18CEE020)
#define MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP__CTOR_OFFSET UNITYSDK_OFFSET(0x18CEE030)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginDestroy_GPNHGFKEHHP_TypeDefinitionIndex = 90861;

	class MonoEffectPluginDestroy_GPNHGFKEHHP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoEffectPluginDestroy*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoEffectPluginDestroy*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoEffectPluginDestroy*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginDestroy*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINDESTROY_GPNHGFKEHHP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
