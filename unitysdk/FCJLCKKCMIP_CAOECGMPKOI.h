#pragma once
#include "unitysdk/unitysdk.h"

class FCJLCKKCMIP_LKKICIMDNMJ;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCJLCKKCMIP_CAOECGMPKOI_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x13489620)
#define FCJLCKKCMIP_CAOECGMPKOI_GACGHGFIILJ_OFFSET UNITYSDK_OFFSET(0x13489C80)
#define FCJLCKKCMIP_CAOECGMPKOI_MLEAHDLOLAJ_OFFSET UNITYSDK_OFFSET(0x13489FC0)
#define FCJLCKKCMIP_CAOECGMPKOI_NEAODEEHONF_OFFSET UNITYSDK_OFFSET(0x13489A60)
#define FCJLCKKCMIP_CAOECGMPKOI__CTOR_OFFSET UNITYSDK_OFFSET(0x134895E0)

inline static constexpr unsigned int FCJLCKKCMIP_CAOECGMPKOI_TypeDefinitionIndex = 54993;

class FCJLCKKCMIP_CAOECGMPKOI
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* AOCAHNPGIHC; // 0x48
	::System::Int32 HNFJPGLBJHF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CAOECGMPKOI__CTOR_OFFSET))(this);
	}

	::System::Int32 DGNINLLJOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CAOECGMPKOI_DGNINLLJOIJ_OFFSET))(this);
	}

	::System::Boolean NEAODEEHONF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CAOECGMPKOI_NEAODEEHONF_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* GACGHGFIILJ()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CAOECGMPKOI_GACGHGFIILJ_OFFSET))(this);
	}

	::FCJLCKKCMIP_LKKICIMDNMJ* MLEAHDLOLAJ()
	{
		return ((::FCJLCKKCMIP_LKKICIMDNMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_CAOECGMPKOI_MLEAHDLOLAJ_OFFSET))(this);
	}
};
