#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Utils { class NapCameraSequence; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16DD7C70)
#define MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16DD7C80)
#define MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK_WRITE_OFFSET UNITYSDK_OFFSET(0x16DD7E20)
#define MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK__CTOR_OFFSET UNITYSDK_OFFSET(0x16DD7F40)

namespace MoleMole::Utils
{
	inline static constexpr unsigned int NapCameraSequence_JDAOCJDHEGK_TypeDefinitionIndex = 87938;

	class NapCameraSequence_JDAOCJDHEGK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Utils::NapCameraSequence*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Utils::NapCameraSequence*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Utils::NapCameraSequence*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Utils::NapCameraSequence*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_NAPCAMERASEQUENCE_JDAOCJDHEGK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
