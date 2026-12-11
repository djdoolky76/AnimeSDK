#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkAudioListener;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKAUDIOLISTENER_A4E09AD9F046782E_E7EE87C929F15DDD_OFFSET UNITYSDK_OFFSET(0x61859B0)
#define AKAUDIOLISTENER_A4E09AD9F046782E_F19D5D19D1E09CB3_OFFSET UNITYSDK_OFFSET(0x61859A0)
#define AKAUDIOLISTENER_A4E09AD9F046782E_F39A4FA05B7C2C50_OFFSET UNITYSDK_OFFSET(0x6185AF0)
#define AKAUDIOLISTENER_A4E09AD9F046782E_F9B620640C76F8FC_OFFSET UNITYSDK_OFFSET(0x6185BF0)
#define AKAUDIOLISTENER_A4E09AD9F046782E__CTOR_OFFSET UNITYSDK_OFFSET(0x6185C70)

inline static constexpr unsigned int AkAudioListener_A4E09AD9F046782E_TypeDefinitionIndex = 60247;

class AkAudioListener_A4E09AD9F046782E : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* AE5E56CE5719A8C7; // 0x10
	::System::Collections::Generic::List_1<::AkAudioListener*>* B012CC23C846CE60; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_A4E09AD9F046782E__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::AkAudioListener*>* F19D5D19D1E09CB3()
	{
		return ((::System::Collections::Generic::List_1<::AkAudioListener*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_A4E09AD9F046782E_F19D5D19D1E09CB3_OFFSET))(this);
	}

	::System::Boolean E7EE87C929F15DDD(::AkAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkAudioListener*))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_A4E09AD9F046782E_E7EE87C929F15DDD_OFFSET))(this, FB271D0D56DBF84B);
	}

	::System::Boolean F39A4FA05B7C2C50(::AkAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkAudioListener*))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_A4E09AD9F046782E_F39A4FA05B7C2C50_OFFSET))(this, FB271D0D56DBF84B);
	}

	::Il2CppArray<::System::UInt64>* F9B620640C76F8FC()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_A4E09AD9F046782E_F9B620640C76F8FC_OFFSET))(this);
	}
};
