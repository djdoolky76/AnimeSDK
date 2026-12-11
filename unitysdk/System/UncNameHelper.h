#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_UNCNAMEHELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x14AE9800)
#define SYSTEM_UNCNAMEHELPER_PARSECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x14AE97F0)

namespace System
{
	inline static constexpr unsigned int UncNameHelper_TypeDefinitionIndex = 50563;

	class UncNameHelper : public ::System::Object
	{
	public:
		static ::System::String* ParseCanonicalName(::System::String* B672955B96487E21, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::System::Boolean& AB0A5343DF4C0EAE)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_UNCNAMEHELPER_PARSECANONICALNAME_OFFSET))(B672955B96487E21, BE821AEA28752116, E45CE7A56D9DD493, AB0A5343DF4C0EAE);
		}

		static ::System::Boolean IsValid(::PVOID E72BDBB74FF9E4A2, ::System::UInt16 BE821AEA28752116, ::System::Int32& A4EE06C2FC83C0EE, ::System::Boolean FDB87D208E9DB496)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_UNCNAMEHELPER_ISVALID_OFFSET))(E72BDBB74FF9E4A2, BE821AEA28752116, A4EE06C2FC83C0EE, FDB87D208E9DB496);
		}
	};
}
