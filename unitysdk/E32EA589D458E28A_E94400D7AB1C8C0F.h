#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class FireworkShowSequenceConfig; }

#define E32EA589D458E28A_E94400D7AB1C8C0F_B6F1CFE5904E788A_OFFSET UNITYSDK_OFFSET(0xCF2B1B0)
#define E32EA589D458E28A_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF2B160)
#define E32EA589D458E28A_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCF2B1A0)

inline static constexpr unsigned int E32EA589D458E28A_E94400D7AB1C8C0F_TypeDefinitionIndex = 16828;

class E32EA589D458E28A_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::Entities::FireworkShowSequenceConfig*, ::System::UInt32>** StaticGet_EC627F5E31C236D2()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::FireworkShowSequenceConfig*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E32EA589D458E28A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x104C0, 2);
	}
	static ::E32EA589D458E28A_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E32EA589D458E28A_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E32EA589D458E28A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x104C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E32EA589D458E28A_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E32EA589D458E28A_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 B6F1CFE5904E788A(::miHoYo::HYG::Entities::FireworkShowSequenceConfig* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowSequenceConfig*))((::PBYTE)hIl2Cpp + E32EA589D458E28A_E94400D7AB1C8C0F_B6F1CFE5904E788A_OFFSET))(this, A9FF222B598023D1);
	}
};
