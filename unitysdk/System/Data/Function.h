#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/FunctionId.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_DATA_FUNCTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x147A4D60)
#define SYSTEM_DATA_FUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x147A5390)

namespace System::Data
{
	inline static constexpr unsigned int Function_TypeDefinitionIndex = 54088;

	class Function : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_functionName()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Function_TypeDefinitionIndex)->GetStaticField(0x25BC0, 2);
		}
		::System::Type* _result; // 0x10
		::System::String* _name; // 0x18
		::Il2CppArray<::System::Type*>* _parameters; // 0x20
		::System::Int32 _argumentCount; // 0x28
		::System::Boolean _isVariantArgumentList; // 0x2C
		::System::Boolean _isValidateArguments; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Data::FunctionId _id; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_FUNCTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Data::FunctionId F91819856C862CCF, ::System::Type* EA4F97DD668BF1E6, ::System::Boolean A063DF991BC82E7C, ::System::Boolean F84BEC04B19EA6BD, ::System::Int32 E74571819094B8A9, ::System::Type* E542D3CF36DFCF59, ::System::Type* A5DF7EE24B8439FB, ::System::Type* A5BD3FCE22353623)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Data::FunctionId, ::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Type*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_FUNCTION__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F91819856C862CCF, EA4F97DD668BF1E6, A063DF991BC82E7C, F84BEC04B19EA6BD, E74571819094B8A9, E542D3CF36DFCF59, A5DF7EE24B8439FB, A5BD3FCE22353623);
		}
	};
}
