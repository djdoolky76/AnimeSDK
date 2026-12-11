#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkSpatialAudioListener;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKSPATIALAUDIOLISTENER_B8A630085750198C_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x618D620)
#define AKSPATIALAUDIOLISTENER_B8A630085750198C_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0x618D9E0)
#define AKSPATIALAUDIOLISTENER_B8A630085750198C_B847A6E1FE89F184_OFFSET UNITYSDK_OFFSET(0x618DB00)
#define AKSPATIALAUDIOLISTENER_B8A630085750198C_E904F6233E3AFF63_OFFSET UNITYSDK_OFFSET(0x618DAF0)
#define AKSPATIALAUDIOLISTENER_B8A630085750198C__CTOR_OFFSET UNITYSDK_OFFSET(0x618D840)

inline static constexpr unsigned int AkSpatialAudioListener_B8A630085750198C_TypeDefinitionIndex = 60268;

class AkSpatialAudioListener_B8A630085750198C : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AkSpatialAudioListener*>* ECF15EC7517AFF2C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSPATIALAUDIOLISTENER_B8A630085750198C__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::AkSpatialAudioListener*>* E904F6233E3AFF63()
	{
		return ((::System::Collections::Generic::List_1<::AkSpatialAudioListener*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSPATIALAUDIOLISTENER_B8A630085750198C_E904F6233E3AFF63_OFFSET))(this);
	}

	::System::Boolean A2A07009606FEC3C(::AkSpatialAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkSpatialAudioListener*))((::PBYTE)hIl2Cpp + AKSPATIALAUDIOLISTENER_B8A630085750198C_A2A07009606FEC3C_OFFSET))(this, FB271D0D56DBF84B);
	}

	::System::Boolean A63EBBE2AF894E37(::AkSpatialAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkSpatialAudioListener*))((::PBYTE)hIl2Cpp + AKSPATIALAUDIOLISTENER_B8A630085750198C_A63EBBE2AF894E37_OFFSET))(this, FB271D0D56DBF84B);
	}

	::System::Void B847A6E1FE89F184()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSPATIALAUDIOLISTENER_B8A630085750198C_B847A6E1FE89F184_OFFSET))(this);
	}
};
