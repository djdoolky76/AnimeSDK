#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KPAGFBKGJLA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define DCFKGGOMDOA_JDHMAEOPPKD_CIKCCCDOAIF_OFFSET UNITYSDK_OFFSET(0x1AE5AB10)
#define DCFKGGOMDOA_JDHMAEOPPKD_FHKIMJOEIJH_OFFSET UNITYSDK_OFFSET(0x1AE5AAC0)
#define DCFKGGOMDOA_JDHMAEOPPKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5AAB0)

inline static constexpr unsigned int DCFKGGOMDOA_JDHMAEOPPKD_TypeDefinitionIndex = 68188;

class DCFKGGOMDOA_JDHMAEOPPKD : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::KPAGFBKGJLA*>* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_JDHMAEOPPKD__CTOR_OFFSET))(this);
	}

	::System::Void FHKIMJOEIJH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_JDHMAEOPPKD_FHKIMJOEIJH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CIKCCCDOAIF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_JDHMAEOPPKD_CIKCCCDOAIF_OFFSET))(this, CEJDBPLDPBK);
	}
};
