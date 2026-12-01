#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/QTECameraBaseInfo.h"

#define MOLEMOLE_QTECAMERAINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1475AED0)

namespace MoleMole
{
	inline static constexpr unsigned int QTECameraInfo_TypeDefinitionIndex = 73202;

	class QTECameraInfo : public ::MoleMole::QTECameraBaseInfo
	{
	public:
		::System::Int32 StartFrame; // 0x38
		::System::Int32 EndFrame; // 0x3C
		::System::Boolean MaxStartFrame; // 0x40
		::System::Boolean MaxEndFrame; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QTECAMERAINFO__CTOR_OFFSET))(this);
		}
	};
}
