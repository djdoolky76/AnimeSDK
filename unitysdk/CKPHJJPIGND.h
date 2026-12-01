#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DHEANIGLHHN.h"

class OEDGIJJIKDN;

#define CKPHJJPIGND_HNECIPPEIDA_OFFSET UNITYSDK_OFFSET(0x1D6B7160)
#define CKPHJJPIGND_JJODJLCANKD_OFFSET UNITYSDK_OFFSET(0x1D6B71D0)
#define CKPHJJPIGND__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B7150)

inline static constexpr unsigned int CKPHJJPIGND_TypeDefinitionIndex = 39194;

class CKPHJJPIGND : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPHJJPIGND__CTOR_OFFSET))(this);
	}

	static ::DHEANIGLHHN HNECIPPEIDA(::OEDGIJJIKDN* BAOFJNDGGCL)
	{
		return ((::DHEANIGLHHN(*)(::OEDGIJJIKDN*))((::PBYTE)hIl2Cpp + CKPHJJPIGND_HNECIPPEIDA_OFFSET))(BAOFJNDGGCL);
	}

	static ::DHEANIGLHHN JJODJLCANKD(::OEDGIJJIKDN* BAOFJNDGGCL)
	{
		return ((::DHEANIGLHHN(*)(::OEDGIJJIKDN*))((::PBYTE)hIl2Cpp + CKPHJJPIGND_JJODJLCANKD_OFFSET))(BAOFJNDGGCL);
	}
};
