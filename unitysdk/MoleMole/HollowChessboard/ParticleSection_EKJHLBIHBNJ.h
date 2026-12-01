#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::HollowChessboard { class ParticleSection; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD3BC10)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD3BC20)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD3BCF0)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD3BDE0)
#define MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD3BDA0)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ParticleSection_EKJHLBIHBNJ_TypeDefinitionIndex = 76590;

	class ParticleSection_EKJHLBIHBNJ
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleSection_EKJHLBIHBNJ_TypeDefinitionIndex)->GetStaticField(0x50D30);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::HollowChessboard::ParticleSection*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::ParticleSection*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::HollowChessboard::ParticleSection*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::ParticleSection*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_PARTICLESECTION_EKJHLBIHBNJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
