#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION___C__DISPLAYCLASS9_0__CONFINEPOINT_B__4_OFFSET UNITYSDK_OFFSET(0xD87EDD0)
#define CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD87EDC0)

namespace Cinemachine
{
	inline static constexpr unsigned int ConfinerOven_BakedSolution___c__DisplayClass9_0_TypeDefinitionIndex = 57059;

	class ConfinerOven_BakedSolution___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_IntPoint point; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ConfinePoint_b__4(::System::Collections::Generic::List_1<::System::Object*>* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_BAKEDSOLUTION___C__DISPLAYCLASS9_0__CONFINEPOINT_B__4_OFFSET))(this, E3528DD04464D710);
		}
	};
}
