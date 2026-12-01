#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIIJJIGPPNK.h"
#include "unitysdk/MPFDLCHNIAJ.h"
#include "unitysdk/System/Object.h"

class JDINNAJNAFO;
class PJKKEDFPNOG;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDINNAJNAFO_OLMILLMMLFF_HCOLLPIMGND_OFFSET UNITYSDK_OFFSET(0x1C911E00)
#define JDINNAJNAFO_OLMILLMMLFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C911DF0)

inline static constexpr unsigned int JDINNAJNAFO_OLMILLMMLFF_TypeDefinitionIndex = 84989;

class JDINNAJNAFO_OLMILLMMLFF : public ::System::Object
{
public:
	::System::Action* BFACGOMMPGO; // 0x10
	::System::Action* OBCDAGDBHHD; // 0x18
	::System::Action* CJEEGKEPPKL; // 0x20
	::System::Action* BKHGFFEKHCM; // 0x28
	::System::Action_3<::System::Int32, ::System::Int32, ::DIIJJIGPPNK>* CPIHCDHGLNM; // 0x30
	::System::Action* PLLCOBKJLBH; // 0x38
	::JDINNAJNAFO* FNBOEMNMCMG; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* BDNMDDMNFGM; // 0x48
	::System::Action_1<::PJKKEDFPNOG*>* DKKMGKJAFKM; // 0x50
	::System::Action* JFCIAOBJCLD; // 0x58
	::System::Boolean JBJPIPBNGLA; // 0x60
	::System::Boolean ELPOFDOJBFB; // 0x61
	::System::Boolean HIBLIBJAHBI; // 0x62
	::System::Byte _padding0[0x1];
	::System::Int32 LKNGPNGFCIF; // 0x64
	::MPFDLCHNIAJ GJPDENDADBB; // 0x68
	::System::Boolean GONBAKFFGGP; // 0x6C
	::System::Boolean NDBBEBBCEGP; // 0x6D
	::System::Boolean MAKDMJGKPLH; // 0x6E
	::System::Boolean JOPGBADNFCD; // 0x6F

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO_OLMILLMMLFF__CTOR_OFFSET))(this);
	}

	::System::Void HCOLLPIMGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO_OLMILLMMLFF_HCOLLPIMGND_OFFSET))(this);
	}
};
