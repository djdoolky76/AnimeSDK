#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigGroundPositionBlendModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4FA950)
#define MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4FA960)
#define MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4FADB0)
#define MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4FB040)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigGroundPositionBlendModifier_CPICGDFMBKK_TypeDefinitionIndex = 87630;

	class ConfigGroundPositionBlendModifier_CPICGDFMBKK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigGroundPositionBlendModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigGroundPositionBlendModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigGroundPositionBlendModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGroundPositionBlendModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGROUNDPOSITIONBLENDMODIFIER_CPICGDFMBKK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
