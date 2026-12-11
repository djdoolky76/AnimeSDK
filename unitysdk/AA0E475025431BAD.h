#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceExpressionParamType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define AA0E475025431BAD_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCD78260)
#define AA0E475025431BAD_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCD78240)
#define AA0E475025431BAD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCD78220)
#define AA0E475025431BAD_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCD78230)
#define AA0E475025431BAD_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCD78200)
#define AA0E475025431BAD_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCD78250)
#define AA0E475025431BAD_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCD781F0)
#define AA0E475025431BAD__CTOR_OFFSET UNITYSDK_OFFSET(0xCD78210)

inline static constexpr unsigned int AA0E475025431BAD_TypeDefinitionIndex = 16199;

class AA0E475025431BAD : public ::System::Object
{
public:
	::System::String* A943A1D008E2FCE5; // 0x10
	::System::Single A0332935D3F6F82A; // 0x18
	::miHoYo::HYG::FaceExpressionParamType AD7345983851604C; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0E475025431BAD__CTOR_OFFSET))(this);
	}

	::System::Void set_Value(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AA0E475025431BAD_SET_VALUE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_Name(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AA0E475025431BAD_SET_NAME_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::FaceExpressionParamType get_Type()
	{
		return ((::miHoYo::HYG::FaceExpressionParamType(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0E475025431BAD_GET_TYPE_OFFSET))(this);
	}

	::System::Single get_Value()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0E475025431BAD_GET_VALUE_OFFSET))(this);
	}

	::System::String* get_Name()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0E475025431BAD_GET_NAME_OFFSET))(this);
	}

	::System::Void set_Type(::miHoYo::HYG::FaceExpressionParamType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceExpressionParamType))((::PBYTE)hIl2Cpp + AA0E475025431BAD_SET_TYPE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AA0E475025431BAD_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
