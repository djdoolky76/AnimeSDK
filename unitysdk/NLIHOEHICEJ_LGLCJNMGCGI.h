#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_ALPIOLBGCND;
namespace System { class Action; }

#define NLIHOEHICEJ_LGLCJNMGCGI_IKBGNLMEDPA_OFFSET UNITYSDK_OFFSET(0x1201FA20)
#define NLIHOEHICEJ_LGLCJNMGCGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1201FA10)

inline static constexpr unsigned int NLIHOEHICEJ_LGLCJNMGCGI_TypeDefinitionIndex = 39353;

class NLIHOEHICEJ_LGLCJNMGCGI : public ::System::Object
{
public:
	::NLIHOEHICEJ_ALPIOLBGCND* JOKIHLJDNPP; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LGLCJNMGCGI__CTOR_OFFSET))(this);
	}

	::System::Void IKBGNLMEDPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LGLCJNMGCGI_IKBGNLMEDPA_OFFSET))(this);
	}
};
