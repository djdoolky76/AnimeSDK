#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHHEICLCCLB;
class KGABNDBCJFN;
class KMNBJNLHIBL;
class NDMHDCBBPJK;
namespace System { template <typename T> class Action_1; }

#define KGABNDBCJFN_EJAJNAMPBDD_ACAEMBHOMCL_OFFSET UNITYSDK_OFFSET(0x14AD2DC0)
#define KGABNDBCJFN_EJAJNAMPBDD_ADICFPCIMLJ_OFFSET UNITYSDK_OFFSET(0x14AD2FE0)
#define KGABNDBCJFN_EJAJNAMPBDD__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD2DB0)

inline static constexpr unsigned int KGABNDBCJFN_EJAJNAMPBDD_TypeDefinitionIndex = 48066;

class KGABNDBCJFN_EJAJNAMPBDD : public ::System::Object
{
public:
	::System::Action_1<::IHHEICLCCLB*>* GDOGEABLGGD; // 0x10
	::KGABNDBCJFN* FNBOEMNMCMG; // 0x18
	::KMNBJNLHIBL* NPMLBFOHNLA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGABNDBCJFN_EJAJNAMPBDD__CTOR_OFFSET))(this);
	}

	::System::Void ACAEMBHOMCL(::NDMHDCBBPJK* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::NDMHDCBBPJK*))((::PBYTE)hIl2Cpp + KGABNDBCJFN_EJAJNAMPBDD_ACAEMBHOMCL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void ADICFPCIMLJ(::IHHEICLCCLB* HEMKFPFNOKH)
	{
		return ((::System::Void(*)(::PVOID, ::IHHEICLCCLB*))((::PBYTE)hIl2Cpp + KGABNDBCJFN_EJAJNAMPBDD_ADICFPCIMLJ_OFFSET))(this, HEMKFPFNOKH);
	}
};
