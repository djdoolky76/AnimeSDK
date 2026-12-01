#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJEJDDAEBFH;
class MFLHJMCJDKN;

#define HHBPLNPGHKJ_JFMINIJHCBP_HFHLMKEKKIL_OFFSET UNITYSDK_OFFSET(0x18C071E0)
#define HHBPLNPGHKJ_JFMINIJHCBP_IEALAFPLPBA_OFFSET UNITYSDK_OFFSET(0x18C07210)
#define HHBPLNPGHKJ_JFMINIJHCBP__CTOR_OFFSET UNITYSDK_OFFSET(0x18C071D0)

inline static constexpr unsigned int HHBPLNPGHKJ_JFMINIJHCBP_TypeDefinitionIndex = 88591;

class HHBPLNPGHKJ_JFMINIJHCBP : public ::System::Object
{
public:
	::System::Int32 LLOOFEFAFLC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_JFMINIJHCBP__CTOR_OFFSET))(this);
	}

	::System::Boolean HFHLMKEKKIL(::LJEJDDAEBFH* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::LJEJDDAEBFH*))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_JFMINIJHCBP_HFHLMKEKKIL_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean IEALAFPLPBA(::MFLHJMCJDKN* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MFLHJMCJDKN*))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_JFMINIJHCBP_IEALAFPLPBA_OFFSET))(this, FCHGCOHPANN);
	}
};
