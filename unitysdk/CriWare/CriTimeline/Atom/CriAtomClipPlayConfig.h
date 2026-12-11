#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace CriWare::CriTimeline::Atom { class CriAtomClipBase; }

#define CRIWARE_CRITIMELINE_ATOM_CRIATOMCLIPPLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD93B8D0)

namespace CriWare::CriTimeline::Atom
{
	inline static constexpr unsigned int CriAtomClipPlayConfig_TypeDefinitionIndex = 57514;

	struct alignas(8) CriAtomClipPlayConfig
	{
		::CriWare::CriTimeline::Atom::CriAtomClipBase* clip; // 0x10
		::System::Int64 startTimeMs; // 0x18
		::System::Double speedRate; // 0x20
		::System::Boolean loop; // 0x28

		::System::Void _ctor(::CriWare::CriTimeline::Atom::CriAtomClipBase* EB780E04E31A524D, ::System::Int64 BBFE9501F9001DD2, ::System::Double F256085C0091CB36, ::System::Boolean B073D3779987AA9A)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriTimeline::Atom::CriAtomClipBase*, ::System::Int64, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMCLIPPLAYCONFIG__CTOR_OFFSET))(this, EB780E04E31A524D, BBFE9501F9001DD2, F256085C0091CB36, B073D3779987AA9A);
		}
	};
}
