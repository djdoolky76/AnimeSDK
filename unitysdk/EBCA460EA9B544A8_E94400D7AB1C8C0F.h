#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System { template <typename T> class Predicate_1; }
namespace miHoYo::HYG { class TrackingNodeInfoBase; }

#define EBCA460EA9B544A8_E94400D7AB1C8C0F_AE2B91A7C48A7911_OFFSET UNITYSDK_OFFSET(0xB9E9DD0)
#define EBCA460EA9B544A8_E94400D7AB1C8C0F_FA882D6612C908AC_OFFSET UNITYSDK_OFFSET(0xB9E9DA0)
#define EBCA460EA9B544A8_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB9E9D70)
#define EBCA460EA9B544A8_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB9E9D90)

inline static constexpr unsigned int EBCA460EA9B544A8_E94400D7AB1C8C0F_TypeDefinitionIndex = 1110;

class EBCA460EA9B544A8_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Predicate_1<::miHoYo::HYG::TrackingNodeInfoBase*>** StaticGet_BD6860BB0748C14D()
	{
		return (::System::Predicate_1<::miHoYo::HYG::TrackingNodeInfoBase*>**)Il2CppClass::FromTypeDefinitionIndex(EBCA460EA9B544A8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCDC0, 2);
	}
	static ::EBCA460EA9B544A8_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EBCA460EA9B544A8_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EBCA460EA9B544A8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCDC8, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_BC6F27D29CF1263F()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EBCA460EA9B544A8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCDD0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean FA882D6612C908AC(::miHoYo::HYG::TrackingNodeInfoBase* FE6160C56CD6FF71)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::TrackingNodeInfoBase*))((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E94400D7AB1C8C0F_FA882D6612C908AC_OFFSET))(this, FE6160C56CD6FF71);
	}

	::System::String* AE2B91A7C48A7911()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E94400D7AB1C8C0F_AE2B91A7C48A7911_OFFSET))(this);
	}
};
