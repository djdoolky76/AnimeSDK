#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SHARE_CVECTOR2_CLEAR_OFFSET UNITYSDK_OFFSET(0x1F16AA00)
#define SHARE_CVECTOR2_GET_X_OFFSET UNITYSDK_OFFSET(0x1F16A800)
#define SHARE_CVECTOR2_GET_Y_OFFSET UNITYSDK_OFFSET(0x1F16A820)
#define SHARE_CVECTOR2_SET_X_OFFSET UNITYSDK_OFFSET(0x1F16A810)
#define SHARE_CVECTOR2_SET_Y_OFFSET UNITYSDK_OFFSET(0x1F16A830)
#define SHARE_CVECTOR2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F16A840)
#define SHARE_CVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0x1F16AA10)

namespace Share
{
	inline static constexpr unsigned int CVector2_TypeDefinitionIndex = 12746;

	class CVector2 : public ::System::Object
	{
	public:
		::System::Int32 m_X; // 0x10
		::System::Int32 m_Y; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2__CTOR_OFFSET))(this);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2_GET_X_OFFSET))(this);
		}

		::System::Void set_X(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2_SET_X_OFFSET))(this, value);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2_GET_Y_OFFSET))(this);
		}

		::System::Void set_Y(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2_SET_Y_OFFSET))(this, value);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHARE_CVECTOR2_CLEAR_OFFSET))(this);
		}
	};
}
