#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHDNMOPEPKI;
namespace System { class Action; }

#define JDCDCLIMJHK_KDFMCIMEOIG_FAFDNFMFOJD_OFFSET UNITYSDK_OFFSET(0x19C265A0)
#define JDCDCLIMJHK_KDFMCIMEOIG_LECFKANGABB_OFFSET UNITYSDK_OFFSET(0x19C26590)
#define JDCDCLIMJHK_KDFMCIMEOIG__CTOR_OFFSET UNITYSDK_OFFSET(0x19C26580)

inline static constexpr unsigned int JDCDCLIMJHK_KDFMCIMEOIG_TypeDefinitionIndex = 70552;

class JDCDCLIMJHK_KDFMCIMEOIG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_KDFMCIMEOIG__CTOR_OFFSET))(this);
	}

	::System::Void LECFKANGABB(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_KDFMCIMEOIG_LECFKANGABB_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void FAFDNFMFOJD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_KDFMCIMEOIG_FAFDNFMFOJD_OFFSET))(this, OOFOCBNMLHG);
	}
};
