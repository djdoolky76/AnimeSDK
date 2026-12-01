#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LLCDNGJDBDO;
class MFNLKNJGLHC;
class OHDFHIABCFI;
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define LDDOFEMNGEO_BOBMOAKMAPG_OFFSET UNITYSDK_OFFSET(0x15978A20)
#define LDDOFEMNGEO_JFPGNOFIFKA_1_OFFSET UNITYSDK_OFFSET(0x15978BA0)
#define LDDOFEMNGEO_JFPGNOFIFKA_2_OFFSET UNITYSDK_OFFSET(0x15979030)
#define LDDOFEMNGEO_JFPGNOFIFKA_3_OFFSET UNITYSDK_OFFSET(0x15978C60)
#define LDDOFEMNGEO_JFPGNOFIFKA_OFFSET UNITYSDK_OFFSET(0x15978AE0)

inline static constexpr unsigned int LDDOFEMNGEO_TypeDefinitionIndex = 81164;

class LDDOFEMNGEO : public ::System::Object
{
public:
	static ::OHDFHIABCFI* BOBMOAKMAPG(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::OHDFHIABCFI*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDDOFEMNGEO_BOBMOAKMAPG_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JFPGNOFIFKA(::MFNLKNJGLHC* ILNNNAEMBAA)
	{
		return ((::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*(*)(::MFNLKNJGLHC*))((::PBYTE)hIl2Cpp + LDDOFEMNGEO_JFPGNOFIFKA_OFFSET))(ILNNNAEMBAA);
	}

	static ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JFPGNOFIFKA_1(::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>* ILNNNAEMBAA)
	{
		return ((::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + LDDOFEMNGEO_JFPGNOFIFKA_1_OFFSET))(ILNNNAEMBAA);
	}

	static ::System::Void JFPGNOFIFKA_2(::MFNLKNJGLHC* ILNNNAEMBAA, ::System::Collections::Generic::IList_1<::LLCDNGJDBDO*>*& EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::MFNLKNJGLHC*, ::System::Collections::Generic::IList_1<::LLCDNGJDBDO*>*&))((::PBYTE)hIl2Cpp + LDDOFEMNGEO_JFPGNOFIFKA_2_OFFSET))(ILNNNAEMBAA, EFLDMFCPIEJ);
	}

	static ::System::Void JFPGNOFIFKA_3(::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>* ILNNNAEMBAA, ::System::Collections::Generic::IList_1<::LLCDNGJDBDO*>*& EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::IList_1<::LLCDNGJDBDO*>*&))((::PBYTE)hIl2Cpp + LDDOFEMNGEO_JFPGNOFIFKA_3_OFFSET))(ILNNNAEMBAA, EFLDMFCPIEJ);
	}
};
