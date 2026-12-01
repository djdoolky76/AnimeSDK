#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EKBEICNBNBO_JFGPDOIOHFO_OFFSET UNITYSDK_OFFSET(0x19B8AFE0)

inline static constexpr unsigned int EKBEICNBNBO_TypeDefinitionIndex = 85025;

class EKBEICNBNBO : public ::System::Object
{
public:
	// static const ::System::String* OOOFFJHBKMP; // 0x0
	// static const ::System::String* DBMCAEEGJGC; // 0x0
	// static const ::System::String* HEPECHNPCBM; // 0x0

	static ::System::Boolean JFGPDOIOHFO(::System::String* BEKAKOHCCNL)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + EKBEICNBNBO_JFGPDOIOHFO_OFFSET))(BEKAKOHCCNL);
	}
};
