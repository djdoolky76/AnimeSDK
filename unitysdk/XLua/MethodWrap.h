#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace XLua { class OverloadMethodWrap; }

#define XLUA_METHODWRAP_CALL_OFFSET UNITYSDK_OFFSET(0xA6F2870)
#define XLUA_METHODWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F2C40)

namespace XLua
{
	inline static constexpr unsigned int MethodWrap_TypeDefinitionIndex = 25779;

	class MethodWrap : public ::System::Object
	{
	public:
		::System::String* methodName; // 0x10
		::System::Collections::Generic::List_1<::XLua::OverloadMethodWrap*>* overloads; // 0x18
		::System::Boolean forceCheck; // 0x20

		::System::Void _ctor(::System::String* F68944EED7D71C0F, ::System::Collections::Generic::List_1<::XLua::OverloadMethodWrap*>* A170F690E2BE26AA, ::System::Boolean E57068075C846549)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::XLua::OverloadMethodWrap*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_METHODWRAP__CTOR_OFFSET))(this, F68944EED7D71C0F, A170F690E2BE26AA, E57068075C846549);
		}

		::System::Int32 Call(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_METHODWRAP_CALL_OFFSET))(this, BD49DF749F26F80C);
		}
	};
}
