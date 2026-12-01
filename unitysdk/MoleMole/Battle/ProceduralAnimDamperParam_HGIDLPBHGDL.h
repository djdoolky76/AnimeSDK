#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimDamperParam.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x12577350)
#define MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12577360)
#define MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL_WRITE_OFFSET UNITYSDK_OFFSET(0x12577630)
#define MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL__CCTOR_OFFSET UNITYSDK_OFFSET(0x12577860)
#define MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x12577800)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ProceduralAnimDamperParam_HGIDLPBHGDL_TypeDefinitionIndex = 90686;

	class ProceduralAnimDamperParam_HGIDLPBHGDL
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ProceduralAnimDamperParam_HGIDLPBHGDL_TypeDefinitionIndex)->GetStaticField(0x55030);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::ProceduralAnimDamperParam& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimDamperParam&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::ProceduralAnimDamperParam& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimDamperParam&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMDAMPERPARAM_HGIDLPBHGDL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
