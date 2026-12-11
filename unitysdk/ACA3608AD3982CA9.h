#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace AK::Wwise { class AcousticTexture; }
namespace System { class String; }
namespace UnityEngine { class Mesh; }

#define ACA3608AD3982CA9_A30BCA88999AE2FB_OFFSET UNITYSDK_OFFSET(0xC2C0FD0)
#define ACA3608AD3982CA9_A32B3BD7F182D575_OFFSET UNITYSDK_OFFSET(0xC2C2D90)
#define ACA3608AD3982CA9_A6B43BA318B182D4_OFFSET UNITYSDK_OFFSET(0xC2C10C0)
#define ACA3608AD3982CA9__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2C10B0)
#define ACA3608AD3982CA9__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C2D80)

inline static constexpr unsigned int ACA3608AD3982CA9_TypeDefinitionIndex = 12176;

class ACA3608AD3982CA9 : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_F91819856C862CCF()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(ACA3608AD3982CA9_TypeDefinitionIndex)->GetStaticField(0x8750, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACA3608AD3982CA9__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACA3608AD3982CA9__CTOR_OFFSET))(this);
	}

	static ::System::UInt64 A30BCA88999AE2FB()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + ACA3608AD3982CA9_A30BCA88999AE2FB_OFFSET))();
	}

	static ::System::Void A6B43BA318B182D4(::System::UInt64 F0E552B6C0800D79, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::UInt64 E2194B5A2F8552B8, ::System::Boolean B565227CBA8155E6, ::System::Boolean E60ECF2447B4DDFF, ::System::Boolean B50D8FDCB4F27507, ::Il2CppArray<::AK::Wwise::AcousticTexture*>* B155192C6BD33A20, ::Il2CppArray<::System::Single>* ABDFF16F4B81F2CE, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::System::UInt64, ::UnityEngine::Mesh*, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::System::String*))((::PBYTE)hIl2Cpp + ACA3608AD3982CA9_A6B43BA318B182D4_OFFSET))(F0E552B6C0800D79, F4EB4AC59F63464E, E2194B5A2F8552B8, B565227CBA8155E6, E60ECF2447B4DDFF, B50D8FDCB4F27507, B155192C6BD33A20, ABDFF16F4B81F2CE, E72BDBB74FF9E4A2);
	}

	static ::System::Void A32B3BD7F182D575(::System::UInt64 F0E552B6C0800D79)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + ACA3608AD3982CA9_A32B3BD7F182D575_OFFSET))(F0E552B6C0800D79);
	}
};
