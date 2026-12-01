#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"
#include "unitysdk/MoleMole/Config/CampType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CAMPTYPECONFIG_CALCULATECAMPTYPEINDEXCAPACITY_OFFSET UNITYSDK_OFFSET(0x125A4C50)
#define MOLEMOLE_CONFIG_CAMPTYPECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x125A4EF0)
#define MOLEMOLE_CONFIG_CAMPTYPECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x125A4DF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int CampTypeConfig_TypeDefinitionIndex = 85095;

	class CampTypeConfig : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		static ::System::UInt32* StaticGet_CampTypeIndexCapacity()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(CampTypeConfig_TypeDefinitionIndex)->GetStaticField(0xEE70);
		}
		::System::Collections::Generic::Dictionary_2<::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::CampType, ::System::Object*>*>* configDic; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMPTYPECONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMPTYPECONFIG__CCTOR_OFFSET))();
		}

		static ::System::UInt32 CalculateCampTypeIndexCapacity()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMPTYPECONFIG_CALCULATECAMPTYPEINDEXCAPACITY_OFFSET))();
		}
	};
}
