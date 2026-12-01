#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OAPBMKADGCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A60930)

inline static constexpr unsigned int OAPBMKADGCN_TypeDefinitionIndex = 70546;

class OAPBMKADGCN : public ::System::Object
{
public:
	static ::System::String** StaticGet_DCNIBCPPDLK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(OAPBMKADGCN_TypeDefinitionIndex)->GetStaticField(0x55DB0);
	}
	// static const ::System::String* MOLBDIBNENC; // 0x0
	// static const ::System::String* OAFPKOBLDGJ; // 0x0
	// static const ::System::String* FANIDMIOEAP; // 0x0
	// static const ::System::String* PCHNHMGAOBJ; // 0x0
	// static const ::System::String* FDGIPACJKIF; // 0x0
	// static const ::System::String* JHIANBJCLEH; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAPBMKADGCN__CCTOR_OFFSET))();
	}
};
