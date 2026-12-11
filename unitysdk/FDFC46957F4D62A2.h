#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/A64878635F058D72.h"

class A30904BF8048ACFB;
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDFC46957F4D62A2_A4BAB19EB53909D3_OFFSET UNITYSDK_OFFSET(0xC4A91C0)
#define FDFC46957F4D62A2_A75B59B1E44CCC0D_OFFSET UNITYSDK_OFFSET(0xC4A8B20)
#define FDFC46957F4D62A2_B098670B2173B028_OFFSET UNITYSDK_OFFSET(0xC4A8910)
#define FDFC46957F4D62A2__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4A88B0)

inline static constexpr unsigned int FDFC46957F4D62A2_TypeDefinitionIndex = 13064;

class FDFC46957F4D62A2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_F336FB637EB8D1C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(FDFC46957F4D62A2_TypeDefinitionIndex)->GetStaticField(0xF240, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFC46957F4D62A2__CCTOR_OFFSET))();
	}

	static ::System::Void B098670B2173B028(::A64878635F058D72 EFF8DE3240CAF48C, ::System::Type* F452AB2CA7753691, ::System::Func_2<::A30904BF8048ACFB*, ::System::Boolean>* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::A64878635F058D72, ::System::Type*, ::System::Func_2<::A30904BF8048ACFB*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FDFC46957F4D62A2_B098670B2173B028_OFFSET))(EFF8DE3240CAF48C, F452AB2CA7753691, A9381041F1373AA2);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* A75B59B1E44CCC0D(::System::Type* F452AB2CA7753691)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + FDFC46957F4D62A2_A75B59B1E44CCC0D_OFFSET))(F452AB2CA7753691);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* A4BAB19EB53909D3()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + FDFC46957F4D62A2_A4BAB19EB53909D3_OFFSET))();
	}
};
