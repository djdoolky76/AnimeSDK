#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define GAMEMODULES_HYGCAMERA_CAMERATAG_CLONE_OFFSET UNITYSDK_OFFSET(0xCCB9F30)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCCBA3D0)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCCBA250)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_EQUALS_OFFSET UNITYSDK_OFFSET(0xCCBA170)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCCBA560)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_GETPARENT_OFFSET UNITYSDK_OFFSET(0xCCB9D30)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_GET_ID_OFFSET UNITYSDK_OFFSET(0xCCBA570)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_GET_NODENAME_OFFSET UNITYSDK_OFFSET(0xCCB9810)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xCCB9AA0)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCB98A0)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_INVALIDATETAGNAMECACHE_OFFSET UNITYSDK_OFFSET(0xCCBA320)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_ISVALID_OFFSET UNITYSDK_OFFSET(0xCCB9950)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCCB9E60)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCCB9FE0)
#define GAMEMODULES_HYGCAMERA_CAMERATAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCCB9B60)
#define GAMEMODULES_HYGCAMERA_CAMERATAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCCBA160)
#define GAMEMODULES_HYGCAMERA_CAMERATAG__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB9890)
#define GAMEMODULES_HYGCAMERA_CAMERATAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCCB9A90)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int CameraTag_TypeDefinitionIndex = 15969;

	class CameraTag : public ::System::Object
	{
	public:
		::System::String* _cachedTagName; // 0x10
		::System::UInt32 _id; // 0x18
		::System::Int32 _cachedVersion; // 0x1C

		::System::Void _ctor(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG__CTOR_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG__CTOR_1_OFFSET))(this);
		}

		::System::String* get_NodeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_GET_NODENAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_ISVALID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_TagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_GET_TAGNAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_TOSTRING_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTag* GetParent()
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_GETPARENT_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::GameModules::HYGCamera::CameraTag* FCE701EDA934F910, ::GameModules::HYGCamera::CameraTag* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::GameModules::HYGCamera::CameraTag*, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		::GameModules::HYGCamera::CameraTag* Clone()
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_CLONE_OFFSET))(this);
		}

		static ::System::Boolean op_Inequality(::GameModules::HYGCamera::CameraTag* FCE701EDA934F910, ::GameModules::HYGCamera::CameraTag* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::GameModules::HYGCamera::CameraTag*, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void InvalidateTagNameCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_INVALIDATETAGNAMECACHE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::GameModules::HYGCamera::CameraTag* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CompareTo(::GameModules::HYGCamera::CameraTag* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAG_GET_ID_OFFSET))(this);
		}
	};
}
