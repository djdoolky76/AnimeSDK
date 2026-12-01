#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFIKBILIBOJ.h"
#include "unitysdk/System/Object.h"

class IJMNHMEIOCH;

#define IJABMFPCOMH_MILEMAHFNCK_AHBDDPGCAHH_OFFSET UNITYSDK_OFFSET(0x1CB3D020)
#define IJABMFPCOMH_MILEMAHFNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3D010)

inline static constexpr unsigned int IJABMFPCOMH_MILEMAHFNCK_TypeDefinitionIndex = 88922;

class IJABMFPCOMH_MILEMAHFNCK : public ::System::Object
{
public:
	::CFIKBILIBOJ DMFDLEOFLFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_MILEMAHFNCK__CTOR_OFFSET))(this);
	}

	::System::Boolean AHBDDPGCAHH(::IJMNHMEIOCH* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IJMNHMEIOCH*))((::PBYTE)hIl2Cpp + IJABMFPCOMH_MILEMAHFNCK_AHBDDPGCAHH_OFFSET))(this, CLNKAKKJGIA);
	}
};
