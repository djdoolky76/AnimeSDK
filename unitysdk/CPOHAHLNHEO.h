#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

#define CPOHAHLNHEO__CTOR_OFFSET UNITYSDK_OFFSET(0x149DD8C0)

inline static constexpr unsigned int CPOHAHLNHEO_TypeDefinitionIndex = 17055;

class CPOHAHLNHEO : public ::System::Object
{
public:
	::Foundation::AssetPath EBAJLBPDEHO; // 0x10
	::Foundation::AssetPath FIKEOPCCIEO; // 0x20

	::System::Void _ctor(::Foundation::AssetPath& FIKEOPCCIEO, ::Foundation::AssetPath& EBAJLBPDEHO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath&, ::Foundation::AssetPath&))((::PBYTE)hIl2Cpp + CPOHAHLNHEO__CTOR_OFFSET))(this, FIKEOPCCIEO, EBAJLBPDEHO);
	}
};
