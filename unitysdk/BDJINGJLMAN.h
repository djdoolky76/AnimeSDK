#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLJEOJJLIJL;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BDJINGJLMAN_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x114BC840)
#define BDJINGJLMAN_IHBOMIEGFAL_OFFSET UNITYSDK_OFFSET(0x114BC550)
#define BDJINGJLMAN_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x114BCAC0)
#define BDJINGJLMAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x114BC480)

inline static constexpr unsigned int BDJINGJLMAN_TypeDefinitionIndex = 94345;

class BDJINGJLMAN : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::CLJEOJJLIJL*>** StaticGet_MIPJOBLBOGF()
	{
		return (::System::Collections::Generic::HashSet_1<::CLJEOJJLIJL*>**)Il2CppClass::FromTypeDefinitionIndex(BDJINGJLMAN_TypeDefinitionIndex)->GetStaticField(0x32600);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDJINGJLMAN__CCTOR_OFFSET))();
	}

	static ::System::Void IHBOMIEGFAL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDJINGJLMAN_IHBOMIEGFAL_OFFSET))();
	}

	static ::System::Void FOMLABKAFGI(::CLJEOJJLIJL* MEFDFALCAME)
	{
		return ((::System::Void(*)(::CLJEOJJLIJL*))((::PBYTE)hIl2Cpp + BDJINGJLMAN_FOMLABKAFGI_OFFSET))(MEFDFALCAME);
	}

	static ::System::Void OOEFFNHLOAH(::CLJEOJJLIJL* MEFDFALCAME)
	{
		return ((::System::Void(*)(::CLJEOJJLIJL*))((::PBYTE)hIl2Cpp + BDJINGJLMAN_OOEFFNHLOAH_OFFSET))(MEFDFALCAME);
	}
};
