#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMDBILOIEH;
namespace System { class Action; }

#define IMHFIDJPDFI_ICEOPPEMFPD_HBICBAPFFJJ_OFFSET UNITYSDK_OFFSET(0x1CB44CE0)
#define IMHFIDJPDFI_ICEOPPEMFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB44CD0)

inline static constexpr unsigned int IMHFIDJPDFI_ICEOPPEMFPD_TypeDefinitionIndex = 59350;

class IMHFIDJPDFI_ICEOPPEMFPD : public ::System::Object
{
public:
	::System::Action* ALJOIDJJNDK; // 0x10
	::System::UInt32 EFFPAKEDNLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_ICEOPPEMFPD__CTOR_OFFSET))(this);
	}

	::System::Void HBICBAPFFJJ(::EPMDBILOIEH* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::EPMDBILOIEH*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_ICEOPPEMFPD_HBICBAPFFJJ_OFFSET))(this, FEJGHKDKIIL);
	}
};
