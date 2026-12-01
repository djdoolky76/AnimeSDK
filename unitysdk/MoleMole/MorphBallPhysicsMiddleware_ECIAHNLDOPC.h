#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MorphBallPhysicsMiddleware; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E8ED20)
#define MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E8ED30)
#define MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC_WRITE_OFFSET UNITYSDK_OFFSET(0x1474F7D0)
#define MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1474F950)

namespace MoleMole
{
	inline static constexpr unsigned int MorphBallPhysicsMiddleware_ECIAHNLDOPC_TypeDefinitionIndex = 83698;

	class MorphBallPhysicsMiddleware_ECIAHNLDOPC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MorphBallPhysicsMiddleware*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MorphBallPhysicsMiddleware*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MorphBallPhysicsMiddleware*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MorphBallPhysicsMiddleware*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLPHYSICSMIDDLEWARE_ECIAHNLDOPC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
