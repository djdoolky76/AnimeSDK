#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPOHAHLNHEO.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }

#define ECPFJOBDPJL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x16B3B2C0)
#define ECPFJOBDPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3B2A0)

inline static constexpr unsigned int ECPFJOBDPJL_TypeDefinitionIndex = 10043;

class ECPFJOBDPJL : public ::CPOHAHLNHEO
{
public:
	::System::String* HAKHDOKDNHO; // 0x30
	::System::String* OAHOPDPAEJO; // 0x38

	::System::Void _ctor(::Foundation::AssetPath& FIKEOPCCIEO, ::Foundation::AssetPath& EBAJLBPDEHO, ::System::String* HAKHDOKDNHO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath&, ::Foundation::AssetPath&, ::System::String*))((::PBYTE)hIl2Cpp + ECPFJOBDPJL__CTOR_OFFSET))(this, FIKEOPCCIEO, EBAJLBPDEHO, HAKHDOKDNHO);
	}

	::System::Void _ctor_1(::ECPFJOBDPJL* KFCJPNPEBIA, ::Foundation::AssetPath& NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::ECPFJOBDPJL*, ::Foundation::AssetPath&))((::PBYTE)hIl2Cpp + ECPFJOBDPJL__CTOR_1_OFFSET))(this, KFCJPNPEBIA, NEMKIJAJPDC);
	}
};
