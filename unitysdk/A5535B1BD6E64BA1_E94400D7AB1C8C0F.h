#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class FaceExpressionStaticConfig; }

#define A5535B1BD6E64BA1_E94400D7AB1C8C0F_BE37BD476926B6ED_OFFSET UNITYSDK_OFFSET(0xC346860)
#define A5535B1BD6E64BA1_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC346830)
#define A5535B1BD6E64BA1_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC346850)

inline static constexpr unsigned int A5535B1BD6E64BA1_E94400D7AB1C8C0F_TypeDefinitionIndex = 12347;

class A5535B1BD6E64BA1_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::A5535B1BD6E64BA1_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A5535B1BD6E64BA1_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A5535B1BD6E64BA1_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF0E0, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::FaceExpressionStaticConfig*, ::System::String*>** StaticGet_B9FEF8E155CF0626()
	{
		return (::System::Func_2<::miHoYo::HYG::FaceExpressionStaticConfig*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A5535B1BD6E64BA1_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF0E8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* BE37BD476926B6ED(::miHoYo::HYG::FaceExpressionStaticConfig* A9FF222B598023D1)
	{
		return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::FaceExpressionStaticConfig*))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_E94400D7AB1C8C0F_BE37BD476926B6ED_OFFSET))(this, A9FF222B598023D1);
	}
};
