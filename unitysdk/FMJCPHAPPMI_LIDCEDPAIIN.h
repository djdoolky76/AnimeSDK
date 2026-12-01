#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define FMJCPHAPPMI_LIDCEDPAIIN_DFAINJBMAJM_OFFSET UNITYSDK_OFFSET(0x1574F2B0)
#define FMJCPHAPPMI_LIDCEDPAIIN_EDFCHLHMGAG_OFFSET UNITYSDK_OFFSET(0x1574F300)
#define FMJCPHAPPMI_LIDCEDPAIIN_ODAJGMNEGBJ_OFFSET UNITYSDK_OFFSET(0x1574F350)
#define FMJCPHAPPMI_LIDCEDPAIIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1574F2A0)

inline static constexpr unsigned int FMJCPHAPPMI_LIDCEDPAIIN_TypeDefinitionIndex = 67661;

class FMJCPHAPPMI_LIDCEDPAIIN : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* IANLPOCECKA; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJCPHAPPMI_LIDCEDPAIIN__CTOR_OFFSET))(this);
	}

	::System::Void DFAINJBMAJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJCPHAPPMI_LIDCEDPAIIN_DFAINJBMAJM_OFFSET))(this);
	}

	::System::Void EDFCHLHMGAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJCPHAPPMI_LIDCEDPAIIN_EDFCHLHMGAG_OFFSET))(this);
	}

	::System::Void ODAJGMNEGBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJCPHAPPMI_LIDCEDPAIIN_ODAJGMNEGBJ_OFFSET))(this);
	}
};
