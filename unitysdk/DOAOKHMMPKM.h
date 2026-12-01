#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHNNNDPPAIF.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define DOAOKHMMPKM_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x17083780)
#define DOAOKHMMPKM_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x17083AF0)
#define DOAOKHMMPKM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17083550)
#define DOAOKHMMPKM_NOKENNBNLEH_OFFSET UNITYSDK_OFFSET(0x170838A0)
#define DOAOKHMMPKM_PJMJGBOPFKG_OFFSET UNITYSDK_OFFSET(0x17083660)
#define DOAOKHMMPKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x170834C0)

inline static constexpr unsigned int DOAOKHMMPKM_TypeDefinitionIndex = 55960;

class DOAOKHMMPKM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Queue_1<::FHNNNDPPAIF>** StaticGet_JFINMMADMAG()
	{
		return (::System::Collections::Generic::Queue_1<::FHNNNDPPAIF>**)Il2CppClass::FromTypeDefinitionIndex(DOAOKHMMPKM_TypeDefinitionIndex)->GetStaticField(0x53980);
	}
	static ::System::Boolean* StaticGet_IIJFKFJJJJH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOAOKHMMPKM_TypeDefinitionIndex)->GetStaticField(0x14ED0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOAOKHMMPKM__CCTOR_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOAOKHMMPKM_MJPNJNDNLIE_OFFSET))();
	}

	static ::FHNNNDPPAIF PJMJGBOPFKG()
	{
		return ((::FHNNNDPPAIF(*)())((::PBYTE)hIl2Cpp + DOAOKHMMPKM_PJMJGBOPFKG_OFFSET))();
	}

	static ::System::Void BDFBJBMMHCO(::FHNNNDPPAIF& LJGEBJMNBPI)
	{
		return ((::System::Void(*)(::FHNNNDPPAIF&))((::PBYTE)hIl2Cpp + DOAOKHMMPKM_BDFBJBMMHCO_OFFSET))(LJGEBJMNBPI);
	}

	static ::System::Void NOKENNBNLEH(::System::Action_1<::FHNNNDPPAIF>* ODJLCEFPLPL)
	{
		return ((::System::Void(*)(::System::Action_1<::FHNNNDPPAIF>*))((::PBYTE)hIl2Cpp + DOAOKHMMPKM_NOKENNBNLEH_OFFSET))(ODJLCEFPLPL);
	}

	static ::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DOAOKHMMPKM_DCPBKDONDPA_OFFSET))();
	}
};
