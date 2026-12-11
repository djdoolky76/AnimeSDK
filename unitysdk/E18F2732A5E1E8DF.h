#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A41E02538FDB1F6A;
namespace System { class Delegate; }
namespace System::Linq::Expressions { class LambdaExpression; }
namespace System::Runtime::CompilerServices { class IStrongBox; }

#define E18F2732A5E1E8DF_A6F3C71F1B2EDF08_OFFSET UNITYSDK_OFFSET(0x145F7B10)
#define E18F2732A5E1E8DF_E7774392B7CBEF0D_1_OFFSET UNITYSDK_OFFSET(0x145F7B20)
#define E18F2732A5E1E8DF_E7774392B7CBEF0D_OFFSET UNITYSDK_OFFSET(0x145F7A30)
#define E18F2732A5E1E8DF__CTOR_OFFSET UNITYSDK_OFFSET(0x145EFA80)

inline static constexpr unsigned int E18F2732A5E1E8DF_TypeDefinitionIndex = 55291;

class E18F2732A5E1E8DF : public ::System::Object
{
public:
	::A41E02538FDB1F6A* A6576B0DFEC58D4F; // 0x10
	::System::Linq::Expressions::LambdaExpression* A33F7BEB3C9B8F4C; // 0x18

	::System::Void _ctor(::A41E02538FDB1F6A* A1DC44B5A14D9733, ::System::Linq::Expressions::LambdaExpression* F5D7781158A347AA)
	{
		return ((::System::Void(*)(::PVOID, ::A41E02538FDB1F6A*, ::System::Linq::Expressions::LambdaExpression*))((::PBYTE)hIl2Cpp + E18F2732A5E1E8DF__CTOR_OFFSET))(this, A1DC44B5A14D9733, F5D7781158A347AA);
	}

	::System::Delegate* E7774392B7CBEF0D(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* FF1BDDFB6CFFEDC3)
	{
		return ((::System::Delegate*(*)(::PVOID, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*))((::PBYTE)hIl2Cpp + E18F2732A5E1E8DF_E7774392B7CBEF0D_OFFSET))(this, FF1BDDFB6CFFEDC3);
	}

	::A41E02538FDB1F6A* A6F3C71F1B2EDF08()
	{
		return ((::A41E02538FDB1F6A*(*)(::PVOID))((::PBYTE)hIl2Cpp + E18F2732A5E1E8DF_A6F3C71F1B2EDF08_OFFSET))(this);
	}

	::System::Delegate* E7774392B7CBEF0D_1()
	{
		return ((::System::Delegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + E18F2732A5E1E8DF_E7774392B7CBEF0D_1_OFFSET))(this);
	}
};
