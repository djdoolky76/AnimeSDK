#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoEffectPluginHitWallScratch; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x11881D00)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x11881D10)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG_WRITE_OFFSET UNITYSDK_OFFSET(0x11881EA0)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG__CTOR_OFFSET UNITYSDK_OFFSET(0x11881FC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginHitWallScratch_DKBKDHLECNG_TypeDefinitionIndex = 39473;

	class MonoEffectPluginHitWallScratch_DKBKDHLECNG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoEffectPluginHitWallScratch*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoEffectPluginHitWallScratch*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoEffectPluginHitWallScratch*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginHitWallScratch*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLSCRATCH_DKBKDHLECNG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
