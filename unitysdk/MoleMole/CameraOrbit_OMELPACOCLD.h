#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CameraOrbit.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CAMERAORBIT_OMELPACOCLD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1085CB80)
#define MOLEMOLE_CAMERAORBIT_OMELPACOCLD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1085CB90)
#define MOLEMOLE_CAMERAORBIT_OMELPACOCLD_WRITE_OFFSET UNITYSDK_OFFSET(0x1085CD10)
#define MOLEMOLE_CAMERAORBIT_OMELPACOCLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1085CE20)

namespace MoleMole
{
	inline static constexpr unsigned int CameraOrbit_OMELPACOCLD_TypeDefinitionIndex = 91435;

	class CameraOrbit_OMELPACOCLD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAORBIT_OMELPACOCLD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAORBIT_OMELPACOCLD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::CameraOrbit& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::CameraOrbit&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAORBIT_OMELPACOCLD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::CameraOrbit& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::CameraOrbit&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAORBIT_OMELPACOCLD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
