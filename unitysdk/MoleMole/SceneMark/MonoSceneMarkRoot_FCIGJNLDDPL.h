#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::SceneMark { class MonoSceneMarkRoot; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD646B0)
#define MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD646C0)
#define MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD64910)
#define MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD64A90)

namespace MoleMole::SceneMark
{
	inline static constexpr unsigned int MonoSceneMarkRoot_FCIGJNLDDPL_TypeDefinitionIndex = 54938;

	class MonoSceneMarkRoot_FCIGJNLDDPL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::SceneMark::MonoSceneMarkRoot*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneMark::MonoSceneMarkRoot*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::SceneMark::MonoSceneMarkRoot*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SceneMark::MonoSceneMarkRoot*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_MONOSCENEMARKROOT_FCIGJNLDDPL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
