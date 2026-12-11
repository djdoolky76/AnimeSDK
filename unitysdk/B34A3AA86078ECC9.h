#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B34A3AA86078ECC9_A58677BBE15EC260_OFFSET UNITYSDK_OFFSET(0x9EA6BA0)
#define B34A3AA86078ECC9_ECECA0D4BD693980_OFFSET UNITYSDK_OFFSET(0x9EA6A00)
#define B34A3AA86078ECC9_F5695EE6E6C210E4_OFFSET UNITYSDK_OFFSET(0x9EA6760)
#define B34A3AA86078ECC9_FACBC1E7DD4D2B96_OFFSET UNITYSDK_OFFSET(0x9EA6C20)
#define B34A3AA86078ECC9__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EA6D00)
#define B34A3AA86078ECC9__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA69F0)

inline static constexpr unsigned int B34A3AA86078ECC9_TypeDefinitionIndex = 23272;

class B34A3AA86078ECC9 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>** StaticGet_F4AC817B67CDBBD5()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>**)Il2CppClass::FromTypeDefinitionIndex(B34A3AA86078ECC9_TypeDefinitionIndex)->GetStaticField(0x94F0, 2);
	}
	// static const ::System::String* BB4D9F48F839BE20; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B34A3AA86078ECC9__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B34A3AA86078ECC9__CCTOR_OFFSET))();
	}

	static ::System::Void F5695EE6E6C210E4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B34A3AA86078ECC9_F5695EE6E6C210E4_OFFSET))();
	}

	static ::System::String* ECECA0D4BD693980(::System::String* F13DBDEDEC1CD97D)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + B34A3AA86078ECC9_ECECA0D4BD693980_OFFSET))(F13DBDEDEC1CD97D);
	}

	static ::System::String* A58677BBE15EC260()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + B34A3AA86078ECC9_A58677BBE15EC260_OFFSET))();
	}

	static ::System::Boolean FACBC1E7DD4D2B96(::System::String* F13DBDEDEC1CD97D)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + B34A3AA86078ECC9_FACBC1E7DD4D2B96_OFFSET))(F13DBDEDEC1CD97D);
	}
};
