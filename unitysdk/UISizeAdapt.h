#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class TextEx; }

#define UISIZEADAPT_AWAKE_OFFSET UNITYSDK_OFFSET(0xA103150)
#define UISIZEADAPT_GETMAXSIZEX_OFFSET UNITYSDK_OFFSET(0xA102EC0)
#define UISIZEADAPT_GETMAXSIZEY_OFFSET UNITYSDK_OFFSET(0xA102A90)
#define UISIZEADAPT_GETMINSIZEX_OFFSET UNITYSDK_OFFSET(0xA102F60)
#define UISIZEADAPT_GETMINSIZEY_OFFSET UNITYSDK_OFFSET(0xA1030B0)
#define UISIZEADAPT_INITTARGETINFOS_OFFSET UNITYSDK_OFFSET(0xA102C00)
#define UISIZEADAPT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA101C80)
#define UISIZEADAPT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA1027F0)
#define UISIZEADAPT_ONTEXTCHANGE_OFFSET UNITYSDK_OFFSET(0xA102300)
#define UISIZEADAPT_REFRESH_OFFSET UNITYSDK_OFFSET(0xA102940)
#define UISIZEADAPT_SETHEIGHTMAXSIZE_OFFSET UNITYSDK_OFFSET(0xA102890)
#define UISIZEADAPT_SETHEIGHTMINSIZE_OFFSET UNITYSDK_OFFSET(0xA1033D0)
#define UISIZEADAPT_SETWIDTHMAXSIZE_OFFSET UNITYSDK_OFFSET(0xA103000)
#define UISIZEADAPT_SETWIDTHMINSIZE_OFFSET UNITYSDK_OFFSET(0xA1029E0)
#define UISIZEADAPT_UPDATESIZE_OFFSET UNITYSDK_OFFSET(0xA102470)
#define UISIZEADAPT_UPDATETEXTSIZE_OFFSET UNITYSDK_OFFSET(0xA101E20)
#define UISIZEADAPT__CTOR_OFFSET UNITYSDK_OFFSET(0xA102B30)

inline static constexpr unsigned int UISizeAdapt_TypeDefinitionIndex = 23861;

class UISizeAdapt : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* targetInfos; // 0x20
	::UnityEngine::Vector2 maxSize; // 0x28
	::UnityEngine::Vector2 minSize; // 0x30
	::UnityEngine::Vector2 _defSize; // 0x38
	::UnityEngine::Vector2 _lastSize; // 0x40
	::UnityEngine::RectTransform* _rect; // 0x48
	::System::Single _changeX; // 0x50
	::System::Single _changeY; // 0x54
	::UnityEngine::Vector2 _changeSize; // 0x58
	::System::Single _cacheX; // 0x60
	::System::Single _cacheY; // 0x64
	::miHoYo::HYG::UI::TextEx* _text; // 0x68
	::System::Single _minX; // 0x70
	::System::Single _minY; // 0x74
	::System::Single _maxX; // 0x78
	::System::Single _maxY; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT__CTOR_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_ONDESTROY_OFFSET))(this);
	}

	::System::Void UpdateTextSize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_UPDATETEXTSIZE_OFFSET))(this);
	}

	::System::Void OnTextChange()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_ONTEXTCHANGE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_ONENABLE_OFFSET))(this);
	}

	::System::Void SetHeightMaxSize(::System::Int32 FD358CE667466C93)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UISIZEADAPT_SETHEIGHTMAXSIZE_OFFSET))(this, FD358CE667466C93);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_REFRESH_OFFSET))(this);
	}

	::System::Void UpdateSize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_UPDATESIZE_OFFSET))(this);
	}

	::System::Void SetWidthMinSize(::System::Int32 A3E33A54D93E6797)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UISIZEADAPT_SETWIDTHMINSIZE_OFFSET))(this, A3E33A54D93E6797);
	}

	::System::Single GetMaxSizeY()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_GETMAXSIZEY_OFFSET))(this);
	}

	::System::Void InitTargetInfos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_INITTARGETINFOS_OFFSET))(this);
	}

	::System::Single GetMaxSizeX()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_GETMAXSIZEX_OFFSET))(this);
	}

	::System::Single GetMinSizeX()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_GETMINSIZEX_OFFSET))(this);
	}

	::System::Void SetWidthMaxSize(::System::Int32 A3E33A54D93E6797)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UISIZEADAPT_SETWIDTHMAXSIZE_OFFSET))(this, A3E33A54D93E6797);
	}

	::System::Single GetMinSizeY()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_GETMINSIZEY_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_AWAKE_OFFSET))(this);
	}

	::System::Void SetHeightMinSize(::System::Int32 FD358CE667466C93)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UISIZEADAPT_SETHEIGHTMINSIZE_OFFSET))(this, FD358CE667466C93);
	}
};
