#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

class POJJHOAFMPA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CAMERAPROPERTYLIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0x13651D40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int CameraPropertyLibrary_TypeDefinitionIndex = 95750;

	class CameraPropertyLibrary : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::POJJHOAFMPA*>* StandardLibrary; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERAPROPERTYLIBRARY__CTOR_OFFSET))(this);
		}
	};
}
