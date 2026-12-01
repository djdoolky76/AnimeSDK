#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalGameNPCFadeAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16482810)
#define MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16482820)
#define MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK_WRITE_OFFSET UNITYSDK_OFFSET(0x16483180)
#define MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x16483740)
#define MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK__CTOR_OFFSET UNITYSDK_OFFSET(0x16483700)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalGameNPCFadeAction_MBFJDOMLJBK_TypeDefinitionIndex = 72562;

	class GalGameNPCFadeAction_MBFJDOMLJBK
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalGameNPCFadeAction_MBFJDOMLJBK_TypeDefinitionIndex)->GetStaticField(0x4BA60);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalGameNPCFadeAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalGameNPCFadeAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalGameNPCFadeAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalGameNPCFadeAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMENPCFADEACTION_MBFJDOMLJBK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
