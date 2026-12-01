#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FLHLBDLCJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA13A0)

inline static constexpr unsigned int FLHLBDLCJKP_TypeDefinitionIndex = 57793;

class FLHLBDLCJKP : public ::System::Object
{
public:
	::System::String* PIBOPPBCCEH; // 0x10
	::System::String* MBDIGPKGCAE; // 0x18
	::Foundation::AssetPath LFFOPDFGOJF; // 0x20
	::System::UInt32 DGPODJELEEO; // 0x30
	::System::Boolean GOBMGOHDPPJ; // 0x34
	::System::Boolean LIIPJGILAAC; // 0x35
	::System::Boolean KAGIEDCJFNM; // 0x36
	::System::Boolean JKGICCFPCCI; // 0x37

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHLBDLCJKP__CTOR_OFFSET))(this);
	}
};
