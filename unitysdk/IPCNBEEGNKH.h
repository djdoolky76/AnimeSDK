#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPCNBEEGNKH_DFEPKCNGIFD_OFFSET UNITYSDK_OFFSET(0x160BD360)
#define IPCNBEEGNKH_JJOBOCLAONA_OFFSET UNITYSDK_OFFSET(0x160BCD10)
#define IPCNBEEGNKH_NGEPPMJBOFE_OFFSET UNITYSDK_OFFSET(0x160BCE30)

inline static constexpr unsigned int IPCNBEEGNKH_TypeDefinitionIndex = 74612;

class IPCNBEEGNKH : public ::System::Object
{
public:
	static ::System::Boolean JJOBOCLAONA(::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE, ::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IPCNBEEGNKH_JJOBOCLAONA_OFFSET))(GFGBNGECLLE, FAMHCMKDHNF);
	}

	static ::System::Void NGEPPMJBOFE(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* HHPCEHLNNIK, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* FEJGHKDKIIL, ::System::Boolean CDAEJNJCLFA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IPCNBEEGNKH_NGEPPMJBOFE_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF, HHPCEHLNNIK, FEJGHKDKIIL, CDAEJNJCLFA);
	}

	static ::System::Void DFEPKCNGIFD(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* HHPCEHLNNIK, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* FEJGHKDKIIL, ::System::Boolean CDAEJNJCLFA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IPCNBEEGNKH_DFEPKCNGIFD_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF, HHPCEHLNNIK, FEJGHKDKIIL, CDAEJNJCLFA);
	}
};
