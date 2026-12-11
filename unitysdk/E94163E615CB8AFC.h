#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class IComponent; }

#define E94163E615CB8AFC_E4635EB71761C7BA_OFFSET UNITYSDK_OFFSET(0xC1573C0)
#define E94163E615CB8AFC__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1574F0)

inline static constexpr unsigned int E94163E615CB8AFC_TypeDefinitionIndex = 11760;

class E94163E615CB8AFC : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_1<::miHoYo::HYG::Entities::IComponent*>*>** StaticGet_F8E91397BE9E7BAF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_1<::miHoYo::HYG::Entities::IComponent*>*>**)Il2CppClass::FromTypeDefinitionIndex(E94163E615CB8AFC_TypeDefinitionIndex)->GetStaticField(0xED40, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E94163E615CB8AFC__CCTOR_OFFSET))();
	}

	static ::System::Boolean E4635EB71761C7BA(::System::Type* F001312809ED3B48, ::miHoYo::HYG::Entities::IComponent*& E840D415314A6831)
	{
		return ((::System::Boolean(*)(::System::Type*, ::miHoYo::HYG::Entities::IComponent*&))((::PBYTE)hIl2Cpp + E94163E615CB8AFC_E4635EB71761C7BA_OFFSET))(F001312809ED3B48, E840D415314A6831);
	}
};
