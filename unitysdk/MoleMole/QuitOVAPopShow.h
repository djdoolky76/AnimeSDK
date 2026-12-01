#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGIKHLAHFFD.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_QUITOVAPOPSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1475AF00)
#define MOLEMOLE_QUITOVAPOPSHOW_GET_PROCESSED_OFFSET UNITYSDK_OFFSET(0x1475AEF0)
#define MOLEMOLE_QUITOVAPOPSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1475AF60)
#define MOLEMOLE_QUITOVAPOPSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1475AF10)

namespace MoleMole
{
	inline static constexpr unsigned int QuitOVAPopShow_TypeDefinitionIndex = 95732;

	class QuitOVAPopShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Int32 _ovaContextID; // 0x28
		::BGIKHLAHFFD jumpSrc; // 0x2C
		::System::Boolean _processed; // 0x30

		::System::Void _ctor(::System::Int32 ovaContextID, ::BGIKHLAHFFD jumpSrc)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::BGIKHLAHFFD))((::PBYTE)hIl2Cpp + MOLEMOLE_QUITOVAPOPSHOW__CTOR_OFFSET))(this, ovaContextID, jumpSrc);
		}

		::System::Boolean get_Processed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QUITOVAPOPSHOW_GET_PROCESSED_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QUITOVAPOPSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QUITOVAPOPSHOW_ONPROCESS_OFFSET))(this);
		}
	};
}
