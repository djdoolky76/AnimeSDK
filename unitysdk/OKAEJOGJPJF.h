#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CKNKKGPOPGM;
class GCICBMMPBKC;
class NDKHOMCECOC;
class OBDIALPFCCE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKAEJOGJPJF_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x15902DA0)
#define OKAEJOGJPJF_HBPNCFBOANF_OFFSET UNITYSDK_OFFSET(0x15902E30)
#define OKAEJOGJPJF_OPFFPHJOPGM_OFFSET UNITYSDK_OFFSET(0x159030C0)
#define OKAEJOGJPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x15902BD0)

inline static constexpr unsigned int OKAEJOGJPJF_TypeDefinitionIndex = 87187;

class OKAEJOGJPJF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GCICBMMPBKC*>* EFBEFNDLDAD; // 0x10
	::CKNKKGPOPGM* OJKHOOKGGAC; // 0x18
	::NDKHOMCECOC* LCBNHLHNALJ; // 0x20
	::Foundation::AssetPath OPCLPKMEAKM; // 0x28
	::OBDIALPFCCE* LCBJBLFDFIH; // 0x38
	::System::Int32 NMLIOBPNAOH; // 0x40
	::UnityEngine::Vector2 HDPBIJPIMNE; // 0x44
	::System::Int32 DKFKOCBDJAO; // 0x4C
	::System::Int32 NDDJNIDLFBH; // 0x50
	::System::Int32 HKIJEMMPOKA; // 0x54
	::System::Boolean MCGBIHBDNJP; // 0x58
	::System::Boolean ODPMDEMHMJA; // 0x59

	::System::Void _ctor(::System::Int32 HKIJEMMPOKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKAEJOGJPJF__CTOR_OFFSET))(this, HKIJEMMPOKA);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAEJOGJPJF_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Boolean HBPNCFBOANF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAEJOGJPJF_HBPNCFBOANF_OFFSET))(this);
	}

	::System::Int32 OPFFPHJOPGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAEJOGJPJF_OPFFPHJOPGM_OFFSET))(this);
	}
};
