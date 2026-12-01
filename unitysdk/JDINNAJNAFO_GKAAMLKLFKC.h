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
namespace UnityEngine { class Transform; }

#define JDINNAJNAFO_GKAAMLKLFKC_HCOLLPIMGND_OFFSET UNITYSDK_OFFSET(0x17855D60)
#define JDINNAJNAFO_GKAAMLKLFKC__CTOR_OFFSET UNITYSDK_OFFSET(0x17855D50)

inline static constexpr unsigned int JDINNAJNAFO_GKAAMLKLFKC_TypeDefinitionIndex = 84991;

class JDINNAJNAFO_GKAAMLKLFKC : public ::System::Object
{
public:
	::System::Action_3<::System::Int32, ::System::Int32, ::DIIJJIGPPNK>* CPIHCDHGLNM; // 0x10
	::System::Action* JFCIAOBJCLD; // 0x18
	::System::Action_1<::PJKKEDFPNOG*>* DKKMGKJAFKM; // 0x20
	::System::Action* BKHGFFEKHCM; // 0x28
	::System::Action_1<::UnityEngine::Transform*>* AELPDENNNFD; // 0x30
	::System::Action* AAGADABOIPC; // 0x38
	::JDINNAJNAFO* FNBOEMNMCMG; // 0x40
	::System::Boolean JOPGBADNFCD; // 0x48
	::System::Boolean HIBLIBJAHBI; // 0x49
	::System::Boolean ELPOFDOJBFB; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 LLHOAHEAFCB; // 0x4C
	::System::Boolean GONBAKFFGGP; // 0x50
	::System::Boolean NDBBEBBCEGP; // 0x51
	::System::Boolean NIPJAKBEELC; // 0x52
	::System::Boolean MAKDMJGKPLH; // 0x53
	::MPFDLCHNIAJ GJPDENDADBB; // 0x54
	::System::Int32 MBKLLEJKKFN; // 0x58
	::System::Int32 LKNGPNGFCIF; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO_GKAAMLKLFKC__CTOR_OFFSET))(this);
	}

	::System::Void HCOLLPIMGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO_GKAAMLKLFKC_HCOLLPIMGND_OFFSET))(this);
	}
};
