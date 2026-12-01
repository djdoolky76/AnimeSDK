#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKNMKMFBEAF;
class OMMDFDPDJLM;

#define EAOOEDEMJAA_CPHFGOIJMND_FFEMNHGNFBF_OFFSET UNITYSDK_OFFSET(0x19661500)
#define EAOOEDEMJAA_CPHFGOIJMND__CTOR_OFFSET UNITYSDK_OFFSET(0x196614F0)

inline static constexpr unsigned int EAOOEDEMJAA_CPHFGOIJMND_TypeDefinitionIndex = 70191;

class EAOOEDEMJAA_CPHFGOIJMND : public ::System::Object
{
public:
	::IKNMKMFBEAF* FEJGHKDKIIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_CPHFGOIJMND__CTOR_OFFSET))(this);
	}

	::System::Boolean FFEMNHGNFBF(::OMMDFDPDJLM* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMMDFDPDJLM*))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_CPHFGOIJMND_FFEMNHGNFBF_OFFSET))(this, CLNKAKKJGIA);
	}
};
