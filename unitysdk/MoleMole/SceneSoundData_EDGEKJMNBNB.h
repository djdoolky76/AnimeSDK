#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class SceneSoundData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17A6FBC0)
#define MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17A6FBD0)
#define MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB_WRITE_OFFSET UNITYSDK_OFFSET(0x17A6FE30)
#define MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A70010)
#define MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17A6FFD0)

namespace MoleMole
{
	inline static constexpr unsigned int SceneSoundData_EDGEKJMNBNB_TypeDefinitionIndex = 64938;

	class SceneSoundData_EDGEKJMNBNB
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(SceneSoundData_EDGEKJMNBNB_TypeDefinitionIndex)->GetStaticField(0x53580);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::SceneSoundData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneSoundData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::SceneSoundData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SceneSoundData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENESOUNDDATA_EDGEKJMNBNB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
