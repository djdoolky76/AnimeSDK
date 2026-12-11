#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F4AB949FA7244B87_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x814DC90)
#define F4AB949FA7244B87_E599CDF7D2662061_OFFSET UNITYSDK_OFFSET(0x814DBF0)
#define F4AB949FA7244B87__CCTOR_OFFSET UNITYSDK_OFFSET(0x814DD70)
#define F4AB949FA7244B87__CTOR_OFFSET UNITYSDK_OFFSET(0x814DE40)

inline static constexpr unsigned int F4AB949FA7244B87_TypeDefinitionIndex = 27860;

class F4AB949FA7244B87 : public ::System::Object
{
public:
	static ::F4AB949FA7244B87** StaticGet_EE95F5438B407935()
	{
		return (::F4AB949FA7244B87**)Il2CppClass::FromTypeDefinitionIndex(F4AB949FA7244B87_TypeDefinitionIndex)->GetStaticField(0x20B40, 2);
	}
	::System::Collections::Generic::List_1<::System::String*>* A64B5A4BE7BE3D16; // 0x10
	::System::Int32 A3C189E52D35DDAD; // 0x18
	::System::Boolean A4712F04C9228D85; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 BE63F0629415B98D; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F4AB949FA7244B87__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4AB949FA7244B87__CTOR_OFFSET))(this);
	}

	::System::Void E599CDF7D2662061()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4AB949FA7244B87_E599CDF7D2662061_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4AB949FA7244B87_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
