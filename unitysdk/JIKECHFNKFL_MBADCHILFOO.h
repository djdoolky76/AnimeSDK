#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::UI { class Slider; }

#define JIKECHFNKFL_MBADCHILFOO_OLHKAEIDOCF_OFFSET UNITYSDK_OFFSET(0x1A0A12A0)
#define JIKECHFNKFL_MBADCHILFOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A1290)

inline static constexpr unsigned int JIKECHFNKFL_MBADCHILFOO_TypeDefinitionIndex = 57421;

class JIKECHFNKFL_MBADCHILFOO : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction_1<::System::Single>* FPJPHEGBMNL; // 0x10
	::UnityEngine::UI::Slider* HEHPBCBCKBG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MBADCHILFOO__CTOR_OFFSET))(this);
	}

	::System::Void OLHKAEIDOCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MBADCHILFOO_OLHKAEIDOCF_OFFSET))(this);
	}
};
