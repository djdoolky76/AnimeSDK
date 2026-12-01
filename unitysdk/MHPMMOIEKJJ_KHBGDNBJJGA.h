#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHIAIOIKGAK;
class NBOABHNJAEI;

#define MHPMMOIEKJJ_KHBGDNBJJGA_BABCPGLPCJH_OFFSET UNITYSDK_OFFSET(0x15D69100)
#define MHPMMOIEKJJ_KHBGDNBJJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x15D690F0)

inline static constexpr unsigned int MHPMMOIEKJJ_KHBGDNBJJGA_TypeDefinitionIndex = 77294;

class MHPMMOIEKJJ_KHBGDNBJJGA : public ::System::Object
{
public:
	::GHIAIOIKGAK* DOKKNNKJAEK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_KHBGDNBJJGA__CTOR_OFFSET))(this);
	}

	::System::Boolean BABCPGLPCJH(::NBOABHNJAEI* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::NBOABHNJAEI*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_KHBGDNBJJGA_BABCPGLPCJH_OFFSET))(this, MGGDCJKMBEP);
	}
};
