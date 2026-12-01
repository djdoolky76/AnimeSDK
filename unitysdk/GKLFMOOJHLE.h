#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/IEEPOGGOOOM.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"

class MDCBEEEMEFL;

#define GKLFMOOJHLE_CGKGLOPIOGK_OFFSET UNITYSDK_OFFSET(0x13A17AF0)
#define GKLFMOOJHLE_DACPOFLEAFH_OFFSET UNITYSDK_OFFSET(0x13A17A50)
#define GKLFMOOJHLE_EIHFNMJPJPE_OFFSET UNITYSDK_OFFSET(0x13A178E0)
#define GKLFMOOJHLE_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x13A179A0)
#define GKLFMOOJHLE_FNGCJMILEDB_OFFSET UNITYSDK_OFFSET(0x13A17B00)
#define GKLFMOOJHLE_HOMJOCOFDLK_OFFSET UNITYSDK_OFFSET(0x13A177F0)
#define GKLFMOOJHLE_JIBBJIGDNHB_OFFSET UNITYSDK_OFFSET(0x13A175A0)
#define GKLFMOOJHLE_JMBFKNLMMHO_OFFSET UNITYSDK_OFFSET(0x13A17A60)
#define GKLFMOOJHLE_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x13A17760)
#define GKLFMOOJHLE_MDCBFIAGAIP_OFFSET UNITYSDK_OFFSET(0x13A17610)
#define GKLFMOOJHLE_PNCIHAHEIDA_OFFSET UNITYSDK_OFFSET(0x13A17550)
#define GKLFMOOJHLE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A17920)

inline static constexpr unsigned int GKLFMOOJHLE_TypeDefinitionIndex = 50518;

class GKLFMOOJHLE : public ::IEEPOGGOOOM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLFMOOJHLE__CTOR_OFFSET))(this);
	}

	::System::Boolean PNCIHAHEIDA(::FDCPIHGJFAL& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL&))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_PNCIHAHEIDA_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Int32 JIBBJIGDNHB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_JIBBJIGDNHB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void MDCBFIAGAIP(::MDCBEEEMEFL*& NBKKFHDFNLA)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_MDCBFIAGAIP_OFFSET))(this, NBKKFHDFNLA);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::System::Boolean EIHFNMJPJPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_EIHFNMJPJPE_OFFSET))(this);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean HOMJOCOFDLK(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_HOMJOCOFDLK_OFFSET))(this, OPELFPGAEOE);
	}

	::System::Void DACPOFLEAFH(::MDCBEEEMEFL*& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_DACPOFLEAFH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean JMBFKNLMMHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_JMBFKNLMMHO_OFFSET))(this);
	}

	::System::Int32 CGKGLOPIOGK(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_CGKGLOPIOGK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FNGCJMILEDB(::FDCPIHGJFAL& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL&))((::PBYTE)hIl2Cpp + GKLFMOOJHLE_FNGCJMILEDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
