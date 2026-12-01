#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIHadalZone_LayerConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x196DA9C0)
#define MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x196DA9D0)
#define MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG_WRITE_OFFSET UNITYSDK_OFFSET(0x196DAB60)
#define MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x196DACF0)
#define MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG__CTOR_OFFSET UNITYSDK_OFFSET(0x196DACB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalZone_LayerConfig_AIJHNJLHJJG_TypeDefinitionIndex = 48441;

	class UIHadalZone_LayerConfig_AIJHNJLHJJG
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::GameObject*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::GameObject*>*>**)Il2CppClass::FromTypeDefinitionIndex(UIHadalZone_LayerConfig_AIJHNJLHJJG_TypeDefinitionIndex)->GetStaticField(0x49B20);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIHadalZone_LayerConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIHadalZone_LayerConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIHadalZone_LayerConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHadalZone_LayerConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LAYERCONFIG_AIJHNJLHJJG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
