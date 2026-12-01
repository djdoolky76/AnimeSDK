#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class FanCollisionWithHeightDetect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB21360)
#define MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB21370)
#define MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB22990)
#define MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AB23660)
#define MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB23620)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FanCollisionWithHeightDetect_FCAJEJJGLBM_TypeDefinitionIndex = 60156;

	class FanCollisionWithHeightDetect_FCAJEJJGLBM
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCollisionWithHeightDetect_FCAJEJJGLBM_TypeDefinitionIndex)->GetStaticField(0x41AF0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCollisionWithHeightDetect_FCAJEJJGLBM_TypeDefinitionIndex)->GetStaticField(0x41AF8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_IPABKDGKCLP()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCollisionWithHeightDetect_FCAJEJJGLBM_TypeDefinitionIndex)->GetStaticField(0x41B00);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCollisionWithHeightDetect_FCAJEJJGLBM_TypeDefinitionIndex)->GetStaticField(0x41B08);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCollisionWithHeightDetect_FCAJEJJGLBM_TypeDefinitionIndex)->GetStaticField(0x41B10);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::FanCollisionWithHeightDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::FanCollisionWithHeightDetect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::FanCollisionWithHeightDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FanCollisionWithHeightDetect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCOLLISIONWITHHEIGHTDETECT_FCAJEJJGLBM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
