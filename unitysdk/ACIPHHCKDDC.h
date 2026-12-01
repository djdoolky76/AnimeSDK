#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGAOGPEGAMD;
class MHKMFHOPIHO;
class POFFMFBLCNJ_GIONFBBLIEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACIPHHCKDDC_GJMAOBIDEPA_OFFSET UNITYSDK_OFFSET(0x15777080)
#define ACIPHHCKDDC_MNBFMOKBKPG_OFFSET UNITYSDK_OFFSET(0x15777170)
#define ACIPHHCKDDC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15777120)
#define ACIPHHCKDDC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15776E20)
#define ACIPHHCKDDC__CTOR_OFFSET UNITYSDK_OFFSET(0x15776C60)

inline static constexpr unsigned int ACIPHHCKDDC_TypeDefinitionIndex = 63659;

class ACIPHHCKDDC : public ::System::Object
{
public:
	static ::POFFMFBLCNJ_GIONFBBLIEH** StaticGet_BKOLBPCMGEL()
	{
		return (::POFFMFBLCNJ_GIONFBBLIEH**)Il2CppClass::FromTypeDefinitionIndex(ACIPHHCKDDC_TypeDefinitionIndex)->GetStaticField(0x52C10);
	}
	::System::Collections::Generic::List_1<::MHKMFHOPIHO*>* LCDDECHKLMA; // 0x10
	::System::UInt32 CJDHHKACOIJ; // 0x18

	::System::Void _ctor(::Il2CppArray<::System::String*>* LPHEGHBCMDP, ::System::Boolean NLIKHHKAGHM)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ACIPHHCKDDC__CTOR_OFFSET))(this, LPHEGHBCMDP, NLIKHHKAGHM);
	}

	::System::Void _ctor_1(::HGAOGPEGAMD* PBGOAAAGKMM, ::System::Boolean NLIKHHKAGHM)
	{
		return ((::System::Void(*)(::PVOID, ::HGAOGPEGAMD*, ::System::Boolean))((::PBYTE)hIl2Cpp + ACIPHHCKDDC__CTOR_1_OFFSET))(this, PBGOAAAGKMM, NLIKHHKAGHM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACIPHHCKDDC__CCTOR_OFFSET))();
	}

	::MHKMFHOPIHO* GJMAOBIDEPA()
	{
		return ((::MHKMFHOPIHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIPHHCKDDC_GJMAOBIDEPA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MHKMFHOPIHO*>* MNBFMOKBKPG()
	{
		return ((::System::Collections::Generic::List_1<::MHKMFHOPIHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIPHHCKDDC_MNBFMOKBKPG_OFFSET))(this);
	}
};
