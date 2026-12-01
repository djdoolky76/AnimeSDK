#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJHCIKMLGKG;
class GHFDLDAIEGB;

#define NEPDCFJLEEL_DADCBAIEGKG_BFBBAKNCHHG_OFFSET UNITYSDK_OFFSET(0x137CBBD0)
#define NEPDCFJLEEL_DADCBAIEGKG__CTOR_OFFSET UNITYSDK_OFFSET(0x137CBBC0)

inline static constexpr unsigned int NEPDCFJLEEL_DADCBAIEGKG_TypeDefinitionIndex = 94903;

class NEPDCFJLEEL_DADCBAIEGKG : public ::System::Object
{
public:
	::AJHCIKMLGKG* DGLDDFLFJIE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPDCFJLEEL_DADCBAIEGKG__CTOR_OFFSET))(this);
	}

	::System::Boolean BFBBAKNCHHG(::GHFDLDAIEGB* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GHFDLDAIEGB*))((::PBYTE)hIl2Cpp + NEPDCFJLEEL_DADCBAIEGKG_BFBBAKNCHHG_OFFSET))(this, NLIGAOIEMNM);
	}
};
