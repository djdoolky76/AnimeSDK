#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EA151B33EE251D80;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F18A98E80248EE0A_A79D27F5592A2819_OFFSET UNITYSDK_OFFSET(0xA6C0830)
#define F18A98E80248EE0A_A7DBD1B4061149BE_OFFSET UNITYSDK_OFFSET(0xA6BF660)

inline static constexpr unsigned int F18A98E80248EE0A_TypeDefinitionIndex = 25681;

class F18A98E80248EE0A : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::EA151B33EE251D80*>* A7DBD1B4061149BE()
	{
		return ((::System::Collections::Generic::List_1<::EA151B33EE251D80*>*(*)())((::PBYTE)hIl2Cpp + F18A98E80248EE0A_A7DBD1B4061149BE_OFFSET))();
	}

	static ::System::Void A79D27F5592A2819(::System::Collections::Generic::List_1<::EA151B33EE251D80*>* A4410F54000F9DD6)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::EA151B33EE251D80*>*))((::PBYTE)hIl2Cpp + F18A98E80248EE0A_A79D27F5592A2819_OFFSET))(A4410F54000F9DD6);
	}
};
