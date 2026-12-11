#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BA12F55A8ACD533B_A7D2E778E66AC50D_OFFSET UNITYSDK_OFFSET(0x88EEBB0)
#define BA12F55A8ACD533B_B3474E78F3099C89_OFFSET UNITYSDK_OFFSET(0x88EE7A0)
#define BA12F55A8ACD533B_E6DB3531AA0133C1_OFFSET UNITYSDK_OFFSET(0x88EEE30)
#define BA12F55A8ACD533B_F28AD176F726052F_OFFSET UNITYSDK_OFFSET(0x88EEC70)
#define BA12F55A8ACD533B_FC4E0F2F00F4C586_OFFSET UNITYSDK_OFFSET(0x88EE510)

inline static constexpr unsigned int BA12F55A8ACD533B_TypeDefinitionIndex = 19661;

class BA12F55A8ACD533B : public ::System::Object
{
public:
	// static const ::System::String* EFF9D03AB3BA6056; // 0x0
	// static const ::System::String* E86D24306120DB8A; // 0x0
	// static const ::System::String* A1C1565A31C093BB; // 0x0
	// static const ::System::String* B2D2F8C52C2E362F; // 0x0

	static ::System::Collections::Generic::List_1<::System::String*>* FC4E0F2F00F4C586(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BA12F55A8ACD533B_FC4E0F2F00F4C586_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::Void B3474E78F3099C89()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA12F55A8ACD533B_B3474E78F3099C89_OFFSET))();
	}

	static ::System::Void F28AD176F726052F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA12F55A8ACD533B_F28AD176F726052F_OFFSET))();
	}

	static ::System::Void E6DB3531AA0133C1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA12F55A8ACD533B_E6DB3531AA0133C1_OFFSET))();
	}

	static ::System::String* A7D2E778E66AC50D(::System::String* FDA7FFE350B67959)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BA12F55A8ACD533B_A7D2E778E66AC50D_OFFSET))(FDA7FFE350B67959);
	}
};
