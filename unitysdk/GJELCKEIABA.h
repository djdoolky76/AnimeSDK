#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GJELCKEIABA_BJCEOLDHNIF_OFFSET UNITYSDK_OFFSET(0x13C321A0)
#define GJELCKEIABA_LPPBMGGAIAJ_OFFSET UNITYSDK_OFFSET(0x13C32040)

inline static constexpr unsigned int GJELCKEIABA_TypeDefinitionIndex = 51846;

class GJELCKEIABA : public ::System::Object
{
public:
	static ::System::String* LPPBMGGAIAJ(::System::Int32 OIMFOOHEHFH, ::Il2CppArray<::System::Object*>* JKPKOLGAMFD)
	{
		return ((::System::String*(*)(::System::Int32, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + GJELCKEIABA_LPPBMGGAIAJ_OFFSET))(OIMFOOHEHFH, JKPKOLGAMFD);
	}

	static ::System::String* BJCEOLDHNIF(::System::Int32 OIMFOOHEHFH, ::Il2CppArray<::System::Object*>* JKPKOLGAMFD)
	{
		return ((::System::String*(*)(::System::Int32, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + GJELCKEIABA_BJCEOLDHNIF_OFFSET))(OIMFOOHEHFH, JKPKOLGAMFD);
	}
};
