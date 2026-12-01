#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBDJPMJIBAN_MACICMFFKKN;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBDJPMJIBAN_BHGAGFPABGL_AOJPGEBPBIA_OFFSET UNITYSDK_OFFSET(0x15B9C1C0)
#define DBDJPMJIBAN_BHGAGFPABGL_CCADNLHICAP_OFFSET UNITYSDK_OFFSET(0x15B9C320)
#define DBDJPMJIBAN_BHGAGFPABGL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9C1B0)

inline static constexpr unsigned int DBDJPMJIBAN_BHGAGFPABGL_TypeDefinitionIndex = 40078;

class DBDJPMJIBAN_BHGAGFPABGL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_BHGAGFPABGL__CTOR_OFFSET))(this);
	}

	static ::System::Boolean AOJPGEBPBIA(::DBDJPMJIBAN_MACICMFFKKN* ILBDGFMMKGN, ::System::Int32 LEEBILGGAIO, ::System::String* DCKJLMBCPCC, ::System::Collections::Generic::List_1<::System::String*>* BMOCNPNKCNN)
	{
		return ((::System::Boolean(*)(::DBDJPMJIBAN_MACICMFFKKN*, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_BHGAGFPABGL_AOJPGEBPBIA_OFFSET))(ILBDGFMMKGN, LEEBILGGAIO, DCKJLMBCPCC, BMOCNPNKCNN);
	}

	static ::System::Collections::IEnumerator* CCADNLHICAP(::DBDJPMJIBAN_MACICMFFKKN* OAMFCFPMFBH, ::System::Int32 JIHDGCFLHGI, ::System::String* GNKIAJBOEIB)
	{
		return ((::System::Collections::IEnumerator*(*)(::DBDJPMJIBAN_MACICMFFKKN*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_BHGAGFPABGL_CCADNLHICAP_OFFSET))(OAMFCFPMFBH, JIHDGCFLHGI, GNKIAJBOEIB);
	}
};
