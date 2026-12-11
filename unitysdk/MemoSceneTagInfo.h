#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoSceneInfoBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define MEMOSCENETAGINFO_CURSCENEISEQUALS_OFFSET UNITYSDK_OFFSET(0xAA46100)
#define MEMOSCENETAGINFO_GETALLSCENETAGENUM_OFFSET UNITYSDK_OFFSET(0xAA45FB0)
#define MEMOSCENETAGINFO_GETSCENETITLE_OFFSET UNITYSDK_OFFSET(0xAA461F0)
#define MEMOSCENETAGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAA462B0)

inline static constexpr unsigned int MemoSceneTagInfo_TypeDefinitionIndex = 3833;

class MemoSceneTagInfo : public ::MemoSceneInfoBase
{
public:
	::System::UInt32 sceneTag; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOSCENETAGINFO__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAllSceneTagEnum()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MEMOSCENETAGINFO_GETALLSCENETAGENUM_OFFSET))();
	}

	::System::Boolean CurSceneIsEquals()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOSCENETAGINFO_CURSCENEISEQUALS_OFFSET))(this);
	}

	::System::String* GetSceneTitle()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOSCENETAGINFO_GETSCENETITLE_OFFSET))(this);
	}
};
