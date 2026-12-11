#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
namespace System { class String; }

#define A0D3B63ECE211054_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAD2AD40)
#define A0D3B63ECE211054_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAD2AC80)
#define A0D3B63ECE211054_EA495CBC4A31EE07_OFFSET UNITYSDK_OFFSET(0xAD2AE30)
#define A0D3B63ECE211054_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAD2AD50)
#define A0D3B63ECE211054_F11D5A3CEABDB6A9_OFFSET UNITYSDK_OFFSET(0xAD2AE40)
#define A0D3B63ECE211054_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAD2AC90)
#define A0D3B63ECE211054__CTOR_OFFSET UNITYSDK_OFFSET(0xAD2AF30)

inline static constexpr unsigned int A0D3B63ECE211054_TypeDefinitionIndex = 4993;

class A0D3B63ECE211054 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	// static const ::System::String* AA737D0BFB1DAEF4; // 0x0
	::A31361E991C8D372* BBE642633BCCD547; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::String* EA495CBC4A31EE07()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054_EA495CBC4A31EE07_OFFSET))(this);
	}

	::System::String* F11D5A3CEABDB6A9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D3B63ECE211054_F11D5A3CEABDB6A9_OFFSET))(this);
	}
};
