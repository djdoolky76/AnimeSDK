#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGType.h"
#include "unitysdk/System/Object.h"

class ImgInfo;
class TitleInfo;

#define UIBGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC498F10)

inline static constexpr unsigned int UIBGData_TypeDefinitionIndex = 13035;

class UIBGData : public ::System::Object
{
public:
	::BGType bgType; // 0x10
	::System::Byte _padding0[0x4];
	::ImgInfo* commonInfo; // 0x18
	::ImgInfo* bottomInfo; // 0x20
	::TitleInfo* titleInfo; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIBGDATA__CTOR_OFFSET))(this);
	}
};
