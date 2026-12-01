#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Battle { class ScratchConfigObject; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x15EF4FC0)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x15EF4FD0)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD_WRITE_OFFSET UNITYSDK_OFFSET(0x15EF5E20)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EF66F0)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15EF66B0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ScratchConfigObject_MHCIDGBKJDD_TypeDefinitionIndex = 76751;

	class ScratchConfigObject_MHCIDGBKJDD
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScratchConfigObject_MHCIDGBKJDD_TypeDefinitionIndex)->GetStaticField(0x41A30);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScratchConfigObject_MHCIDGBKJDD_TypeDefinitionIndex)->GetStaticField(0x41A38);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScratchConfigObject_MHCIDGBKJDD_TypeDefinitionIndex)->GetStaticField(0x41A40);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScratchConfigObject_MHCIDGBKJDD_TypeDefinitionIndex)->GetStaticField(0x41A48);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::ScratchConfigObject*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::ScratchConfigObject*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::ScratchConfigObject*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ScratchConfigObject*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_MHCIDGBKJDD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
