#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;
class FELMBOMOFOK;
class GIGOCLAKDMF;
class JOLBMLIPGJM;
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MABPCLIPPHD_OFPBLFFKKMJ_OFFSET UNITYSDK_OFFSET(0x216C9220)
#define MABPCLIPPHD_PNBIACKOBIL_OFFSET UNITYSDK_OFFSET(0x216C8840)
#define MABPCLIPPHD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x216C8760)
#define MABPCLIPPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x216C8690)

inline static constexpr unsigned int MABPCLIPPHD_TypeDefinitionIndex = 18760;

class MABPCLIPPHD : public ::System::Object
{
public:
	::System::Collections::Generic::IDictionary_2<::GIGOCLAKDMF*, ::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>*>* MKEOECJIJLG; // 0x10
	::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>* _NEIOAHDJPLI_k__BackingField; // 0x18
	::System::Collections::Generic::IDictionary_2<::GIGOCLAKDMF*, ::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>*>* IGALDAAOINK; // 0x20

	::System::Void _ctor(::EHFBPBIODBF* PJGAOPJPCMA, ::Il2CppArray<::FELMBOMOFOK*>* LDLHNKGJODF)
	{
		return ((::System::Void(*)(::PVOID, ::EHFBPBIODBF*, ::Il2CppArray<::FELMBOMOFOK*>*))((::PBYTE)hIl2Cpp + MABPCLIPPHD__CTOR_OFFSET))(this, PJGAOPJPCMA, LDLHNKGJODF);
	}

	::System::Void _ctor_1(::GIGOCLAKDMF* BCEPDKEODDN, ::Il2CppArray<::FELMBOMOFOK*>* LDLHNKGJODF)
	{
		return ((::System::Void(*)(::PVOID, ::GIGOCLAKDMF*, ::Il2CppArray<::FELMBOMOFOK*>*))((::PBYTE)hIl2Cpp + MABPCLIPPHD__CTOR_1_OFFSET))(this, BCEPDKEODDN, LDLHNKGJODF);
	}

	::System::Void PNBIACKOBIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MABPCLIPPHD_PNBIACKOBIL_OFFSET))(this);
	}

	::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>* OFPBLFFKKMJ()
	{
		return ((::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MABPCLIPPHD_OFPBLFFKKMJ_OFFSET))(this);
	}
};
