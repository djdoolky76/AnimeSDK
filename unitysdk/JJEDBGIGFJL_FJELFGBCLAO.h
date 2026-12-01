#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_2.h"

class ILBINHDEDHC;
class JJEDBGIGFJL;
namespace System { class Action; }

#define JJEDBGIGFJL_FJELFGBCLAO_AKEGBIPOPJJ_OFFSET UNITYSDK_OFFSET(0x16B53490)
#define JJEDBGIGFJL_FJELFGBCLAO_EAAFHKEJNEG_OFFSET UNITYSDK_OFFSET(0x16B53550)
#define JJEDBGIGFJL_FJELFGBCLAO_HPLAGFDNGCO_OFFSET UNITYSDK_OFFSET(0x16B53430)
#define JJEDBGIGFJL_FJELFGBCLAO_MOBCDOFFCFE_OFFSET UNITYSDK_OFFSET(0x16B534F0)
#define JJEDBGIGFJL_FJELFGBCLAO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B53420)

inline static constexpr unsigned int JJEDBGIGFJL_FJELFGBCLAO_TypeDefinitionIndex = 87006;

class JJEDBGIGFJL_FJELFGBCLAO : public ::System::Object
{
public:
	::System::Action* JKBDFGFPCLM; // 0x10
	::ILBINHDEDHC* FAKOBNJCFFK; // 0x18
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_FJELFGBCLAO__CTOR_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> HPLAGFDNGCO()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_FJELFGBCLAO_HPLAGFDNGCO_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> AKEGBIPOPJJ()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_FJELFGBCLAO_AKEGBIPOPJJ_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> MOBCDOFFCFE()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_FJELFGBCLAO_MOBCDOFFCFE_OFFSET))(this);
	}

	::System::Int32 EAAFHKEJNEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_FJELFGBCLAO_EAAFHKEJNEG_OFFSET))(this);
	}
};
