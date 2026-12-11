#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_CSUIUTIL_FBFE3E20B3E1685A_B33DD8DF8A80DB75_OFFSET UNITYSDK_OFFSET(0xC313C20)
#define MIHOYO_HYG_UI_CSUIUTIL_FBFE3E20B3E1685A__CTOR_OFFSET UNITYSDK_OFFSET(0xC311200)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_FBFE3E20B3E1685A_TypeDefinitionIndex = 12256;

	class CsUIUtil_FBFE3E20B3E1685A : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_FBFE3E20B3E1685A__CTOR_OFFSET))(this);
		}

		::System::Void B33DD8DF8A80DB75(::System::Boolean EA4F97DD668BF1E6, ::System::UInt64 FACD45542242DFC4, ::System::UInt64 F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_FBFE3E20B3E1685A_B33DD8DF8A80DB75_OFFSET))(this, EA4F97DD668BF1E6, FACD45542242DFC4, F57FC2D4DBE7DE61);
		}
	};
}
