#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OENJMHOFDIB.h"
#include "unitysdk/System/Object.h"

class IFBDAGJCGMC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJIOONGJNCK_EPDMADGPCPK_OFFSET UNITYSDK_OFFSET(0x15E890D0)
#define CJIOONGJNCK_HFLMDGBFOIC_OFFSET UNITYSDK_OFFSET(0x15E88E00)
#define CJIOONGJNCK_JFFFFDDBPEE_OFFSET UNITYSDK_OFFSET(0x15E88F50)
#define CJIOONGJNCK_KKLPEFJPHDC_OFFSET UNITYSDK_OFFSET(0x15E89140)
#define CJIOONGJNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15E88DD0)

inline static constexpr unsigned int CJIOONGJNCK_TypeDefinitionIndex = 96045;

class CJIOONGJNCK : public ::System::Object
{
public:
	// static const ::System::Char MAOKAHHECLL = 0x26; // 0x0
	// static const ::System::Char MCJGHOIGFDH = 0x7C; // 0x0
	// static const ::System::Char FOOMNPFOLMK = 0x21; // 0x0
	// static const ::System::Char EEANJFJBMED = 0x28; // 0x0
	// static const ::System::Char IKAENDAEPGP = 0x29; // 0x0
	// static const ::System::Char MGCGCJKHOBK = 0x3C; // 0x0
	// static const ::System::Char DADABMCCICA = 0x3E; // 0x0
	// static const ::System::Char CNGOFPANOLH = 0x3D; // 0x0
	// static const ::System::Char KBJOIMOMKLP = 0x7B; // 0x0
	// static const ::System::Char DFEADDOGCDO = 0x7D; // 0x0
	::System::String* HILNFMEGPOC; // 0x10
	::System::Int32 MHLILJEPIAO; // 0x18

	::System::Void _ctor(::System::String* DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CJIOONGJNCK__CTOR_OFFSET))(this, DNDEDPBHDOD);
	}

	::OENJMHOFDIB HFLMDGBFOIC(::System::Char GOPGFMPGLAA)
	{
		return ((::OENJMHOFDIB(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + CJIOONGJNCK_HFLMDGBFOIC_OFFSET))(this, GOPGFMPGLAA);
	}

	::IFBDAGJCGMC* JFFFFDDBPEE()
	{
		return ((::IFBDAGJCGMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIOONGJNCK_JFFFFDDBPEE_OFFSET))(this);
	}

	::System::Boolean EPDMADGPCPK(::System::Char GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + CJIOONGJNCK_EPDMADGPCPK_OFFSET))(this, GOPGFMPGLAA);
	}

	::System::Collections::Generic::List_1<::IFBDAGJCGMC*>* KKLPEFJPHDC()
	{
		return ((::System::Collections::Generic::List_1<::IFBDAGJCGMC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIOONGJNCK_KKLPEFJPHDC_OFFSET))(this);
	}
};
