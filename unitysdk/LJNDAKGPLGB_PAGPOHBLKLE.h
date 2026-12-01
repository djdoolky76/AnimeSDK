#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
namespace System { class Action; }

#define LJNDAKGPLGB_PAGPOHBLKLE_INIGBJMMAOC_OFFSET UNITYSDK_OFFSET(0x1655A0C0)
#define LJNDAKGPLGB_PAGPOHBLKLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1655A0B0)

inline static constexpr unsigned int LJNDAKGPLGB_PAGPOHBLKLE_TypeDefinitionIndex = 75822;

class LJNDAKGPLGB_PAGPOHBLKLE : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::CJLGAHPBMNL* JFOCNGJBBPF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_PAGPOHBLKLE__CTOR_OFFSET))(this);
	}

	::System::Void INIGBJMMAOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_PAGPOHBLKLE_INIGBJMMAOC_OFFSET))(this);
	}
};
