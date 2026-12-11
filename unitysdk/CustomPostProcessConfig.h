#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CUSTOMPOSTPROCESSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA17D0)

inline static constexpr unsigned int CustomPostProcessConfig_TypeDefinitionIndex = 48232;

class CustomPostProcessConfig : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* afterGBuffer; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* afterSkybox; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* beforePostProcess; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* afterTransparent; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* afterPostProcess; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSCONFIG__CTOR_OFFSET))(this);
	}
};
