#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define AIFEKPGHNDJ_DEFCEHLPIPL_OFFSET UNITYSDK_OFFSET(0x20D5C180)
#define AIFEKPGHNDJ_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x20D5C1C0)
#define AIFEKPGHNDJ_HHCINEDBEKO_OFFSET UNITYSDK_OFFSET(0x20D5C220)
#define AIFEKPGHNDJ_IKINCMEPNNH_OFFSET UNITYSDK_OFFSET(0x20D5C1D0)

inline static constexpr unsigned int AIFEKPGHNDJ_TypeDefinitionIndex = 8628;

class AIFEKPGHNDJ : public ::System::Object
{
public:
	static ::System::Void DEFCEHLPIPL(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AIFEKPGHNDJ_DEFCEHLPIPL_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Void IKINCMEPNNH(::System::String* BCEPDKEODDN, ::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AIFEKPGHNDJ_IKINCMEPNNH_OFFSET))(BCEPDKEODDN, DLJMODDIHLD);
	}

	static ::System::Void HHCINEDBEKO(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AIFEKPGHNDJ_HHCINEDBEKO_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AIFEKPGHNDJ_EAMINLKMEHN_OFFSET))();
	}
};
