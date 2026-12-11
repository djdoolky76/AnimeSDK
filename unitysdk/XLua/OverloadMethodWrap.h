#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class MethodBase; }
namespace XLua { class ObjectCast; }
namespace XLua { class ObjectCasters; }
namespace XLua { class ObjectCheck; }
namespace XLua { class ObjectCheckers; }
namespace XLua { class ObjectTranslator; }

#define XLUA_OVERLOADMETHODWRAP_CALL_OFFSET UNITYSDK_OFFSET(0xB8FD7A0)
#define XLUA_OVERLOADMETHODWRAP_CHECK_OFFSET UNITYSDK_OFFSET(0xB8FC3F0)
#define XLUA_OVERLOADMETHODWRAP_GET_HASDEFALUTVALUE_OFFSET UNITYSDK_OFFSET(0xB8FE3B0)
#define XLUA_OVERLOADMETHODWRAP_INIT_OFFSET UNITYSDK_OFFSET(0xB8FC660)
#define XLUA_OVERLOADMETHODWRAP_SET_HASDEFALUTVALUE_OFFSET UNITYSDK_OFFSET(0xB8FC3E0)
#define XLUA_OVERLOADMETHODWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB8FD780)

namespace XLua
{
	inline static constexpr unsigned int OverloadMethodWrap_TypeDefinitionIndex = 9415;

	class OverloadMethodWrap : public ::System::Object
	{
	public:
		::Il2CppArray<::XLua::ObjectCast*>* castArray; // 0x10
		::System::Type* targetType; // 0x18
		::System::Type* paramsType; // 0x20
		::Il2CppArray<::XLua::ObjectCheck*>* checkArray; // 0x28
		::Il2CppArray<::System::Object*>* defaultValueArray; // 0x30
		::Il2CppArray<::System::Boolean>* isOptionalArray; // 0x38
		::Il2CppArray<::System::Object*>* args; // 0x40
		::System::Reflection::MethodBase* method; // 0x48
		::XLua::ObjectTranslator* translator; // 0x50
		::Il2CppArray<::System::Int32>* outPosArray; // 0x58
		::Il2CppArray<::System::Int32>* refPos; // 0x60
		::Il2CppArray<::System::Int32>* inPosArray; // 0x68
		::System::Boolean _HasDefalutValue_k__BackingField; // 0x70
		::System::Boolean isVoid; // 0x71
		::System::Boolean targetNeeded; // 0x72
		::System::Byte _padding0[0x1];
		::System::Int32 luaStackPosStart; // 0x74

		::System::Void _ctor(::XLua::ObjectTranslator* E805061A399E049D, ::System::Type* F1C05D11F916753E, ::System::Reflection::MethodBase* E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + XLUA_OVERLOADMETHODWRAP__CTOR_OFFSET))(this, E805061A399E049D, F1C05D11F916753E, E9D95F37F8454EEA);
		}

		::System::Void set_HasDefalutValue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_OVERLOADMETHODWRAP_SET_HASDEFALUTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Check(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_OVERLOADMETHODWRAP_CHECK_OFFSET))(this, BD49DF749F26F80C);
		}

		::System::Void Init(::XLua::ObjectCheckers* E97B481955E3C11B, ::XLua::ObjectCasters* F118DBA5A6480A46)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::ObjectCheckers*, ::XLua::ObjectCasters*))((::PBYTE)hIl2Cpp + XLUA_OVERLOADMETHODWRAP_INIT_OFFSET))(this, E97B481955E3C11B, F118DBA5A6480A46);
		}

		::System::Int32 Call(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_OVERLOADMETHODWRAP_CALL_OFFSET))(this, BD49DF749F26F80C);
		}

		::System::Boolean get_HasDefalutValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OVERLOADMETHODWRAP_GET_HASDEFALUTVALUE_OFFSET))(this);
		}
	};
}
