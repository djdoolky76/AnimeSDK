#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FF0BFEE1A82F1B41;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BA573E777C8710CD_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x88B45D0)
#define BA573E777C8710CD_E1775E261DF27ECC_1_OFFSET UNITYSDK_OFFSET(0x88B4360)
#define BA573E777C8710CD_E1775E261DF27ECC_2_OFFSET UNITYSDK_OFFSET(0x88B4430)
#define BA573E777C8710CD_E1775E261DF27ECC_3_OFFSET UNITYSDK_OFFSET(0x88B4500)
#define BA573E777C8710CD_E1775E261DF27ECC_4_OFFSET UNITYSDK_OFFSET(0x88B45E0)
#define BA573E777C8710CD_E1775E261DF27ECC_OFFSET UNITYSDK_OFFSET(0x88B4270)
#define BA573E777C8710CD__CTOR_OFFSET UNITYSDK_OFFSET(0x88B4420)

inline static constexpr unsigned int BA573E777C8710CD_TypeDefinitionIndex = 19539;

struct alignas(8) BA573E777C8710CD
{
	::FF0BFEE1A82F1B41* ADF6EEEE502300F8; // 0x10

	::System::Void _ctor(::FF0BFEE1A82F1B41* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::FF0BFEE1A82F1B41*))((::PBYTE)hIl2Cpp + BA573E777C8710CD__CTOR_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void E1775E261DF27ECC(::System::Single BAA9F6D64E7A2EC6, ::System::Single A296F6BD5C9D49EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BA573E777C8710CD_E1775E261DF27ECC_OFFSET))(this, BAA9F6D64E7A2EC6, A296F6BD5C9D49EC);
	}

	::System::Void E1775E261DF27ECC_1(::FF0BFEE1A82F1B41* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::FF0BFEE1A82F1B41*))((::PBYTE)hIl2Cpp + BA573E777C8710CD_E1775E261DF27ECC_1_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void E1775E261DF27ECC_2(::System::Func_1<::UnityEngine::Vector3>* B144AA9E68D55AA8, ::System::Func_1<::UnityEngine::Quaternion>* BEE8B00FD36DF3EE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector3>*, ::System::Func_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + BA573E777C8710CD_E1775E261DF27ECC_2_OFFSET))(this, B144AA9E68D55AA8, BEE8B00FD36DF3EE);
	}

	::System::Void E1775E261DF27ECC_3(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* F08C350449F3D966)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + BA573E777C8710CD_E1775E261DF27ECC_3_OFFSET))(this, EE32B1CCBFAD5A5B, F08C350449F3D966);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BA573E777C8710CD_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Void E1775E261DF27ECC_4(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BA573E777C8710CD_E1775E261DF27ECC_4_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}
};
