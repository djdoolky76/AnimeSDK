#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AEGBAEFJOLH_CGLJOHONHGI_GCBNPIBPCNB_OFFSET UNITYSDK_OFFSET(0x1CE6BC20)
#define AEGBAEFJOLH_CGLJOHONHGI_PIIAHGFLFEJ_OFFSET UNITYSDK_OFFSET(0x1CE6BC10)
#define AEGBAEFJOLH_CGLJOHONHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE6BC00)

inline static constexpr unsigned int AEGBAEFJOLH_CGLJOHONHGI_TypeDefinitionIndex = 92793;

class AEGBAEFJOLH_CGLJOHONHGI : public ::System::Object
{
public:
	::System::Boolean IBMPPIINCEB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGBAEFJOLH_CGLJOHONHGI__CTOR_OFFSET))(this);
	}

	::System::Boolean PIIAHGFLFEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGBAEFJOLH_CGLJOHONHGI_PIIAHGFLFEJ_OFFSET))(this);
	}

	::System::Boolean GCBNPIBPCNB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGBAEFJOLH_CGLJOHONHGI_GCBNPIBPCNB_OFFSET))(this);
	}
};
