#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;
class PBIJHOKKMBO;

#define MGEKLMJOFOC_GGMCNDJHHJL_LFCDBJOEJGO_OFFSET UNITYSDK_OFFSET(0x1275C220)
#define MGEKLMJOFOC_GGMCNDJHHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1275C210)

inline static constexpr unsigned int MGEKLMJOFOC_GGMCNDJHHJL_TypeDefinitionIndex = 75760;

class MGEKLMJOFOC_GGMCNDJHHJL : public ::System::Object
{
public:
	::System::Int32 OOOBEPHENFA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_GGMCNDJHHJL__CTOR_OFFSET))(this);
	}

	::PBIJHOKKMBO* LFCDBJOEJGO(::AOMANJANOBH* GBHIOJNDKEM)
	{
		return ((::PBIJHOKKMBO*(*)(::PVOID, ::AOMANJANOBH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_GGMCNDJHHJL_LFCDBJOEJGO_OFFSET))(this, GBHIOJNDKEM);
	}
};
