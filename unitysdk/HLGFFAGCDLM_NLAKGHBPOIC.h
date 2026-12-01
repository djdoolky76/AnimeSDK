#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HLGFFAGCDLM_HBMBIGKMPDI;
namespace System { class String; }

#define HLGFFAGCDLM_NLAKGHBPOIC_KEIKKEJGKAM_OFFSET UNITYSDK_OFFSET(0x188CED50)
#define HLGFFAGCDLM_NLAKGHBPOIC__CTOR_OFFSET UNITYSDK_OFFSET(0x188CED40)

inline static constexpr unsigned int HLGFFAGCDLM_NLAKGHBPOIC_TypeDefinitionIndex = 40442;

class HLGFFAGCDLM_NLAKGHBPOIC : public ::System::Object
{
public:
	::HLGFFAGCDLM_HBMBIGKMPDI* JOKIHLJDNPP; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_NLAKGHBPOIC__CTOR_OFFSET))(this);
	}

	::System::String* KEIKKEJGKAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_NLAKGHBPOIC_KEIKKEJGKAM_OFFSET))(this);
	}
};
