#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace System { template <typename T> class Action_1; }

#define CDGKPPPFFFA_OKNJBNOKDKA_BMLHMJPLGLH_OFFSET UNITYSDK_OFFSET(0x12965BF0)
#define CDGKPPPFFFA_OKNJBNOKDKA_MMILPDIFAGJ_OFFSET UNITYSDK_OFFSET(0x12965C60)
#define CDGKPPPFFFA_OKNJBNOKDKA__CTOR_OFFSET UNITYSDK_OFFSET(0x12965BE0)

inline static constexpr unsigned int CDGKPPPFFFA_OKNJBNOKDKA_TypeDefinitionIndex = 49003;

class CDGKPPPFFFA_OKNJBNOKDKA : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* IIAJOMPBLKD; // 0x10
	::System::Action_1<::FNNGPGNPAME*>* BLJBNINDGEF; // 0x18
	::System::Int32 IMABEPIIOFM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OKNJBNOKDKA__CTOR_OFFSET))(this);
	}

	::System::Void BMLHMJPLGLH(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OKNJBNOKDKA_BMLHMJPLGLH_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void MMILPDIFAGJ(::FNNGPGNPAME* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OKNJBNOKDKA_MMILPDIFAGJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
