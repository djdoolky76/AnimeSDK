#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBEEHINOOJB;
namespace System { template <typename T> class Comparison_1; }

#define FCCOKILFKHE___C_ONHPJOEGBPB_OFFSET UNITYSDK_OFFSET(0x17FA19D0)
#define FCCOKILFKHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FA1980)
#define FCCOKILFKHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA19C0)

inline static constexpr unsigned int FCCOKILFKHE___c_TypeDefinitionIndex = 14354;

class FCCOKILFKHE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::OBEEHINOOJB*>** StaticGet___9__2_0()
	{
		return (::System::Comparison_1<::OBEEHINOOJB*>**)Il2CppClass::FromTypeDefinitionIndex(FCCOKILFKHE___c_TypeDefinitionIndex)->GetStaticField(0x7A80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCCOKILFKHE___c_TypeDefinitionIndex)->GetStaticField(0x7A88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCCOKILFKHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCOKILFKHE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ONHPJOEGBPB(::OBEEHINOOJB* CLNKAKKJGIA, ::OBEEHINOOJB* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::OBEEHINOOJB*, ::OBEEHINOOJB*))((::PBYTE)hIl2Cpp + FCCOKILFKHE___C_ONHPJOEGBPB_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
