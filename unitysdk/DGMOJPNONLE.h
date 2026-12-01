#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGNHOCKNPDH;
class KLNELNFHIOL;

#define DGMOJPNONLE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18BAADE0)
#define DGMOJPNONLE_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x18BAAC90)
#define DGMOJPNONLE_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x18BAAD00)
#define DGMOJPNONLE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18BAAB20)
#define DGMOJPNONLE_MEKIJFOEIGF_OFFSET UNITYSDK_OFFSET(0x18BAABB0)
#define DGMOJPNONLE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18BAAD70)
#define DGMOJPNONLE_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x18BAAC20)
#define DGMOJPNONLE__CTOR_OFFSET UNITYSDK_OFFSET(0x18BAAE20)

inline static constexpr unsigned int DGMOJPNONLE_TypeDefinitionIndex = 45087;

class DGMOJPNONLE : public ::System::Object
{
public:
	::HGNHOCKNPDH* HCCLGIPINDN; // 0x10
	::KLNELNFHIOL* MMDCBJIJBNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void MEKIJFOEIGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_MEKIJFOEIGF_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMOJPNONLE_APNOPDLLKKA_OFFSET))(this);
	}
};
