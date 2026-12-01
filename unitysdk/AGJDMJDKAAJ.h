#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJLKBCBIOLK.h"

class MKDFEGBDELJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AGJDMJDKAAJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF74600)
#define AGJDMJDKAAJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF74890)
#define AGJDMJDKAAJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF74810)
#define AGJDMJDKAAJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF74930)
#define AGJDMJDKAAJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF745C0)
#define AGJDMJDKAAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF748E0)

inline static constexpr unsigned int AGJDMJDKAAJ_TypeDefinitionIndex = 13595;

class AGJDMJDKAAJ
{
public:
	::DJLKBCBIOLK KCEHKENCMFF; // 0x20
	::Il2CppArray<::MKDFEGBDELJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJDMJDKAAJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJDMJDKAAJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGJDMJDKAAJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJDMJDKAAJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJDMJDKAAJ_HLAKNAIHFME_OFFSET))(this);
	}

	::MKDFEGBDELJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKDFEGBDELJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGJDMJDKAAJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
