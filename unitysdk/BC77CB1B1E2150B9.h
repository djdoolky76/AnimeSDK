#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B46ADD27EA142441;
namespace UnityEngine { class Renderer; }

#define BC77CB1B1E2150B9_F648CFE9F108E119_OFFSET UNITYSDK_OFFSET(0xCD737C0)
#define BC77CB1B1E2150B9_F918C494A87FF32C_OFFSET UNITYSDK_OFFSET(0xCD737B0)

inline static constexpr unsigned int BC77CB1B1E2150B9_TypeDefinitionIndex = 16189;

class BC77CB1B1E2150B9 : public ::System::Object
{
public:
	static ::B46ADD27EA142441* F918C494A87FF32C()
	{
		return ((::B46ADD27EA142441*(*)())((::PBYTE)hIl2Cpp + BC77CB1B1E2150B9_F918C494A87FF32C_OFFSET))();
	}

	static ::System::Void F648CFE9F108E119(::UnityEngine::Renderer* B139C40FA156547E, ::System::Boolean A65A4D5C16C8DAC5)
	{
		return ((::System::Void(*)(::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + BC77CB1B1E2150B9_F648CFE9F108E119_OFFSET))(B139C40FA156547E, A65A4D5C16C8DAC5);
	}
};
