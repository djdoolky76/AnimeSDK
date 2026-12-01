#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MBEJEDDNLOH.h"

class JNHKEENAHLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGGPJHNLEEL_ICJHOHGGGEP_OFFSET UNITYSDK_OFFSET(0x1B842C50)
#define KGGPJHNLEEL_KEMIJKDFLPD_1_OFFSET UNITYSDK_OFFSET(0x1B843090)
#define KGGPJHNLEEL_KEMIJKDFLPD_OFFSET UNITYSDK_OFFSET(0x1B8429D0)

inline static constexpr unsigned int KGGPJHNLEEL_TypeDefinitionIndex = 72042;

class KGGPJHNLEEL : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::JNHKEENAHLC*>* KEMIJKDFLPD(::System::String* GLONMPCOEAJ, ::System::Boolean FEHCMBNJDOB)
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KGGPJHNLEEL_KEMIJKDFLPD_OFFSET))(GLONMPCOEAJ, FEHCMBNJDOB);
	}

	static ::System::Collections::Generic::List_1<::JNHKEENAHLC*>* KEMIJKDFLPD_1(::System::Collections::Generic::List_1<::MBEJEDDNLOH>* MJJFIABHANH, ::System::Boolean FEHCMBNJDOB)
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::System::Collections::Generic::List_1<::MBEJEDDNLOH>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KGGPJHNLEEL_KEMIJKDFLPD_1_OFFSET))(MJJFIABHANH, FEHCMBNJDOB);
	}

	static ::JNHKEENAHLC* ICJHOHGGGEP(::System::Int32 CPHJOACCOKO, ::System::Int32 LELPHMFHNMJ, ::System::Boolean FEHCMBNJDOB)
	{
		return ((::JNHKEENAHLC*(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KGGPJHNLEEL_ICJHOHGGGEP_OFFSET))(CPHJOACCOKO, LELPHMFHNMJ, FEHCMBNJDOB);
	}
};
