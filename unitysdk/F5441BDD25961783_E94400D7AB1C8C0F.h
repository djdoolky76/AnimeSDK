#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace miHoYo::HYG::Entities { class PHStateConfig; }

#define F5441BDD25961783_E94400D7AB1C8C0F_BA1968BA0F597CCA_OFFSET UNITYSDK_OFFSET(0x8C3A8E0)
#define F5441BDD25961783_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C3A890)
#define F5441BDD25961783_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8C3A8D0)

inline static constexpr unsigned int F5441BDD25961783_E94400D7AB1C8C0F_TypeDefinitionIndex = 2098;

class F5441BDD25961783_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::F5441BDD25961783_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F5441BDD25961783_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F5441BDD25961783_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7468, 2);
	}
	static ::System::Predicate_1<::miHoYo::HYG::Entities::PHStateConfig*>** StaticGet_BD4C40160976B1E7()
	{
		return (::System::Predicate_1<::miHoYo::HYG::Entities::PHStateConfig*>**)Il2CppClass::FromTypeDefinitionIndex(F5441BDD25961783_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7470, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F5441BDD25961783_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5441BDD25961783_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean BA1968BA0F597CCA(::miHoYo::HYG::Entities::PHStateConfig* F26414C46C419C55)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PHStateConfig*))((::PBYTE)hIl2Cpp + F5441BDD25961783_E94400D7AB1C8C0F_BA1968BA0F597CCA_OFFSET))(this, F26414C46C419C55);
	}
};
