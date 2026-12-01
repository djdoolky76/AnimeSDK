#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHHMBNNDMJJ;

#define IHHMBNNDMJJ_LPCBGGNODOC_MFEKOGOLEPM_OFFSET UNITYSDK_OFFSET(0x1CB329E0)
#define IHHMBNNDMJJ_LPCBGGNODOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB329D0)

inline static constexpr unsigned int IHHMBNNDMJJ_LPCBGGNODOC_TypeDefinitionIndex = 85265;

class IHHMBNNDMJJ_LPCBGGNODOC : public ::System::Object
{
public:
	::IHHMBNNDMJJ* FNBOEMNMCMG; // 0x10
	::System::Int32 BCNOJANGMCD; // 0x18
	::System::Int32 GBHOELKJKNI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_LPCBGGNODOC__CTOR_OFFSET))(this);
	}

	::System::Void MFEKOGOLEPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_LPCBGGNODOC_MFEKOGOLEPM_OFFSET))(this);
	}
};
