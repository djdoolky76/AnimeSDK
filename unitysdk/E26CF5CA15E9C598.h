#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class CfgSetDynamicActor; }

#define E26CF5CA15E9C598_AC28EE011360102A_OFFSET UNITYSDK_OFFSET(0xB7E5D50)
#define E26CF5CA15E9C598_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xB7E5E80)
#define E26CF5CA15E9C598_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xB7E5960)
#define E26CF5CA15E9C598_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xB7E5C70)
#define E26CF5CA15E9C598_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xB7E5970)
#define E26CF5CA15E9C598_F4D70833A43DDA16_OFFSET UNITYSDK_OFFSET(0xB7E5980)
#define E26CF5CA15E9C598__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E58C0)

inline static constexpr unsigned int E26CF5CA15E9C598_TypeDefinitionIndex = 8951;

class E26CF5CA15E9C598 : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgSetDynamicActor* A3BB5A6138E141F5; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* BD8ED19994AD3862; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Boolean F4D70833A43DDA16(::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598_F4D70833A43DDA16_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void AC28EE011360102A(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598_AC28EE011360102A_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E26CF5CA15E9C598_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
